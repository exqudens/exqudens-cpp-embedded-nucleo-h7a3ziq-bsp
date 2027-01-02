#include <cstddef>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Implementation.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Constants.hpp"
#include "main.h"
#include "gpio.h"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio {

    Error::Gpio Implementation::init() {
        initStarted = true;
        MX_GPIO_Init();
        initFinished = true;
        return Error::Gpio::NONE;
    }

    Error::Gpio Implementation::getInitStatus(bool& started, bool& finished) {
        started = initStarted;
        finished = initFinished;
        return Error::Gpio::NONE;
    }

    Error::Gpio Implementation::write(const Id id, bool value) {
        Error::Gpio result = Error::Gpio::WRITE_MODULE_NOT_INITIALIZED;
        if (!initFinished) {
            return result;
        }
        result = Error::Gpio::NONE;
        HAL_GPIO_WritePin(
            Constants::GPIO_TABLE.at(static_cast<size_t>(id)).port,
            Constants::GPIO_TABLE.at(static_cast<size_t>(id)).pin,
            value ? GPIO_PIN_SET : GPIO_PIN_RESET
        );
        return result;
    }

    Error::Gpio Implementation::toggle(const Id id) {
        Error::Gpio result = Error::Gpio::TOGGLE_MODULE_NOT_INITIALIZED;
        if (!initFinished) {
            return result;
        }
        result = Error::Gpio::NONE;
        HAL_GPIO_TogglePin(
            Constants::GPIO_TABLE.at(static_cast<size_t>(id)).port,
            Constants::GPIO_TABLE.at(static_cast<size_t>(id)).pin
        );
        return result;
    }

    Error::Gpio Implementation::read(const Id id, bool& value) {
        Error::Gpio result = Error::Gpio::READ_MODULE_NOT_INITIALIZED;
        if (!initFinished) {
            return result;
        }
        result = Error::Gpio::NONE;
        value = static_cast<bool>(
            HAL_GPIO_ReadPin(
                Constants::GPIO_TABLE.at(static_cast<size_t>(id)).port,
                Constants::GPIO_TABLE.at(static_cast<size_t>(id)).pin
            )
        );
        return result;
    }

    Implementation::~Implementation() = default;

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio
