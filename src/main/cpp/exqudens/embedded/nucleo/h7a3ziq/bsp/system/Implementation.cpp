#include "exqudens/embedded/nucleo/h7a3ziq/bsp/system/Implementation.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Board.hpp"
#include "main.h"

extern "C" void call_hal_error_callback(void) {
    auto systemInterface = exqudens::embedded::nucleo::h7a3ziq::bsp::Board::getInstance().getSystem();
    if (systemInterface != nullptr) {
        auto systemImplementation = reinterpret_cast<exqudens::embedded::nucleo::h7a3ziq::bsp::system::Implementation*>(systemInterface);
        systemImplementation->callHalErrorCallback();
    }
}

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::system {

    Error::System Implementation::init() {
        initStarted = true;
        Error::System result = Error::System::INIT_UNEXPECTED_IMPL_ERROR;
        const HAL_StatusTypeDef subResult = HAL_Init();
        switch (subResult) {
            case HAL_OK: {
                result = Error::System::NONE;
                SystemClock_Config();
                break;
            }
            case HAL_ERROR: {
                result = Error::System::INIT_HAL_ERROR;
                break;
            }
            case HAL_BUSY: {
                result = Error::System::INIT_HAL_BUSY;
                break;
            }
            case HAL_TIMEOUT: {
                result = Error::System::INIT_HAL_TIMEOUT;
                break;
            }
            default: {
                break;
            }
        }
        initFinished = true;
        return result;
    }

    Error::System Implementation::getInitStatus(bool& started, bool& finished) {
        started = initStarted;
        finished = initFinished;
        return Error::System::NONE;
    }

    Error::System Implementation::delay(const uint32_t milliSeconds) {
        Error::System result = Error::System::DELAY_SYSTEM_MODULE_NOT_INITIALIZED;
        if (initFinished) {
            HAL_Delay(milliSeconds);
        }
        return result;
    }

    Error::System Implementation::setHalErrorCallback(const std::function<void()>& value) {
        halErrorCallback = value;
        return Error::System::NONE;
    }

    void Implementation::callHalErrorCallback() {
        if (halErrorCallback) {
            halErrorCallback();
        }
    }

    Implementation::~Implementation() = default;

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::system
