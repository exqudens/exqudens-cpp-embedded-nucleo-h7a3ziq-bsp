#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Implementation.hpp"
#include "main.h"
#include "gpio.h"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio {

    Error::Gpio Implementation::init() {
        initStarted = true;
        Error::Gpio result = Error::Gpio::NONE;
        MX_GPIO_Init();
        initFinished = true;
        return result;
    }

    Error::Gpio Implementation::getInitStatus(bool& started, bool& finished) {
        started = initStarted;
        finished = initFinished;
        return Error::Gpio::NONE;
    }

    Implementation::~Implementation() = default;

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio
