#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Implementation.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Constants.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Board.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led {

    Error::Led Implementation::init() {
        initStarted = true;
        initFinished = true;
        return Error::Led::NONE;
    }

    Error::Led Implementation::getInitStatus(bool& started, bool& finished) {
        started = initStarted;
        finished = initFinished;
        return Error::Led::NONE;
    }

    Error::Led Implementation::on(const Id id) {
        Error::Led result = Error::Led::ON_MODULE_NOT_INITIALIZED;
        if (!initFinished) {
            return result;
        }
        result = Error::Led::ON_GPIO_INTERFACE_IS_NULL;
        gpio::Interface* gpioInterface = Board::getInstance().getGpio();
        if (gpioInterface == nullptr) {
            return result;
        }
        result = Error::Led::ON_GPIO_INTERFACE_UNEXPECTED_ERROR;
        const Error::Gpio subResult = gpioInterface->write(
            Constants::LED_TABLE.at(static_cast<size_t>(id)).gpioId,
            true
        );
        switch (subResult) {
            case Error::Gpio::NONE: {
                result = Error::Led::NONE;
                break;
            }
            case Error::Gpio::WRITE_MODULE_NOT_INITIALIZED: {
                result = Error::Led::ON_GPIO_INTERFACE_ERROR_WRITE_MODULE_NOT_INITIALIZED;
                break;
            }
            default: {
                break;
            }
        }
        return result;
    }

    Error::Led Implementation::toggle(const Id id) {
        Error::Led result = Error::Led::TOGGLE_MODULE_NOT_INITIALIZED;
        if (!initFinished) {
            return result;
        }
        result = Error::Led::TOGGLE_GPIO_INTERFACE_IS_NULL;
        gpio::Interface* gpioInterface = Board::getInstance().getGpio();
        if (gpioInterface == nullptr) {
            return result;
        }
        result = Error::Led::TOGGLE_GPIO_INTERFACE_UNEXPECTED_ERROR;
        const Error::Gpio subResult = gpioInterface->toggle(Constants::LED_TABLE.at(static_cast<size_t>(id)).gpioId);
        switch (subResult) {
            case Error::Gpio::NONE: {
                result = Error::Led::NONE;
                break;
            }
            case Error::Gpio::TOGGLE_MODULE_NOT_INITIALIZED: {
                result = Error::Led::TOGGLE_GPIO_INTERFACE_ERROR_WRITE_MODULE_NOT_INITIALIZED;
                break;
            }
            default: {
                break;
            }
        }
        return result;
    }

    Error::Led Implementation::off(const Id id) {
        Error::Led result = Error::Led::OFF_MODULE_NOT_INITIALIZED;
        if (!initFinished) {
            return result;
        }
        result = Error::Led::OFF_GPIO_INTERFACE_IS_NULL;
        gpio::Interface* gpioInterface = Board::getInstance().getGpio();
        if (gpioInterface == nullptr) {
            return result;
        }
        result = Error::Led::OFF_GPIO_INTERFACE_UNEXPECTED_ERROR;
        const Error::Gpio subResult = gpioInterface->write(
            Constants::LED_TABLE.at(static_cast<size_t>(id)).gpioId,
            false
        );
        switch (subResult) {
            case Error::Gpio::NONE: {
                result = Error::Led::NONE;
                break;
            }
            case Error::Gpio::WRITE_MODULE_NOT_INITIALIZED: {
                result = Error::Led::OFF_GPIO_INTERFACE_ERROR_WRITE_MODULE_NOT_INITIALIZED;
                break;
            }
            default: {
                break;
            }
        }
        return result;
    }

    Implementation::~Implementation() = default;

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led
