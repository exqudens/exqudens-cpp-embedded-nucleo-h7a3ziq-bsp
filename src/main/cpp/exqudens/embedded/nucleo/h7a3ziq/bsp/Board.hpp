#pragma once

#include <cstdint>
#include <array>
#include <functional>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/IProvider.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Error.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Board: public IProvider {

        private:

            IProvider* providerInterface = nullptr;
            bool initCalled = false;
            system::Interface* systemInterface = nullptr;
            mpu::Interface* mpuInterface = nullptr;
            gpio::Interface* gpioInterface = nullptr;
            led::Interface* ledInterface = nullptr;

        public:

            static std::array<uint16_t, 3> getVersion();

            static Board& getInstance(IProvider* provider, const std::function<void()>& halErrorCallback);
            static Board& getInstance(IProvider* provider);
            static Board& getInstance();

            system::Interface* getSystem() override;

            mpu::Interface* getMpu() override;

            gpio::Interface* getGpio() override;

            led::Interface* getLed() override;

            template <
                bool mpuInit = true,
                bool gpioInit = true,
                bool ledInit = true
            >
            uint32_t init();

            ~Board();

        private:

            Board(IProvider* provider, const std::function<void()>& halErrorCallback);

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp

// implementation ---

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    template <
        bool mpuInit,
        bool gpioInit,
        bool ledInit
    >
    inline uint32_t Board::init() {
        if (initCalled) {
            return static_cast<uint32_t>(Error::Board::INIT_ALREADY_CALLED);
        }
        initCalled = true;

        static_assert(ledInit && gpioInit, "led requires gpio to be enabled");

        if (providerInterface == nullptr) {
            return static_cast<uint32_t>(Error::Board::INIT_PROVIDER_IS_NULL);
        }

        // mpu
        if constexpr (mpuInit) {
            mpuInterface = providerInterface->getMpu();
            if (mpuInterface == nullptr) {
                return static_cast<uint32_t>(Error::Board::INIT_MPU_IS_NULL);
            }
            const Error::Mpu mpuInitResult = mpuInterface->init();
            if (mpuInitResult != Error::Mpu::NONE) {
                return static_cast<uint32_t>(mpuInitResult);
            }
        }

        // system
        systemInterface = providerInterface->getSystem();
        if (systemInterface == nullptr) {
            return static_cast<uint32_t>(Error::Board::INIT_SYSTEM_IS_NULL);
        }
        const Error::System systemInitResult = systemInterface->init();
        if (systemInitResult != Error::System::NONE) {
            return static_cast<uint32_t>(systemInitResult);
        }

        // gpio
        if constexpr (gpioInit) {
            gpioInterface = providerInterface->getGpio();
            if (gpioInterface == nullptr) {
                return static_cast<uint32_t>(Error::Board::INIT_GPIO_IS_NULL);
            }
            const Error::Gpio gpioInitResult = gpioInterface->init();
            if (gpioInitResult != Error::Gpio::NONE) {
                return static_cast<uint32_t>(gpioInitResult);
            }
        }

        // led
        if constexpr (ledInit) {
            ledInterface = providerInterface->getLed();
            if (ledInterface == nullptr) {
                return static_cast<uint32_t>(Error::Board::INIT_LED_IS_NULL);
            }
            const Error::Led ledInitResult = ledInterface->init();
            if (ledInitResult != Error::Led::NONE) {
                return static_cast<uint32_t>(ledInitResult);
            }
        }

        return static_cast<uint32_t>(Error::Board::NONE);
    }

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
