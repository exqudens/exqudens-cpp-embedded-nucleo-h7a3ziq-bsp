#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Board.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Version.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    std::array<uint16_t, 3> Board::getVersion() {
        std::array<uint16_t, 3> result = {
            static_cast<uint16_t>(Version::MAJOR),
            static_cast<uint16_t>(Version::MINOR),
            static_cast<uint16_t>(Version::PATCH)
        };
        return result;
    }

    Board& Board::getInstance(IProvider* provider, const std::function<void()>& halErrorCallback) {
        static Board result(provider, halErrorCallback);
        return result;
    }

    Board& Board::getInstance(IProvider* provider) {
        return getInstance(provider, {});
    }

    Board& Board::getInstance() {
        return getInstance(nullptr, {});
    }

    system::Interface* Board::getSystem() {
        if (providerInterface != nullptr) {
            return providerInterface->getSystem();
        }
        return nullptr;
    }

    mpu::Interface* Board::getMpu() {
        if (providerInterface != nullptr) {
            return providerInterface->getMpu();
        }
        return nullptr;
    }

    gpio::Interface* Board::getGpio() {
        if (providerInterface != nullptr) {
            return providerInterface->getGpio();
        }
        return nullptr;
    }

    led::Interface* Board::getLed() {
        if (providerInterface != nullptr) {
            return providerInterface->getLed();
        }
        return nullptr;
    }

    Board::~Board() = default;

    Board::Board(
        IProvider* provider,
        const std::function<void()>& halErrorCallback
    ):
        providerInterface(provider) {
        system::Interface* systemInterface = getSystem();
        if (systemInterface != nullptr) {
            systemInterface->setHalErrorCallback(halErrorCallback);
        }
    }

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp

