#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Implementation.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led {

    Error::Led Implementation::init() {
        initStarted = true;
        Error::Led result = Error::Led::NONE;
        //MX_GPIO_Init();
        initFinished = true;
        return result;
    }

    Error::Led Implementation::getInitStatus(bool& started, bool& finished) {
        started = initStarted;
        finished = initFinished;
        return Error::Led::NONE;
    }

    Implementation::~Implementation() = default;

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led
