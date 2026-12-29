#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Implementation.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu {

    Error::Mpu Implementation::init() {
        initStarted = true;
        Error::Mpu result = Error::Mpu::NONE;
        //MX_GPIO_Init();
        initFinished = true;
        return result;
    }

    Error::Mpu Implementation::getInitStatus(bool& started, bool& finished) {
        started = initStarted;
        finished = initFinished;
        return Error::Mpu::NONE;
    }

    Implementation::~Implementation() = default;

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu
