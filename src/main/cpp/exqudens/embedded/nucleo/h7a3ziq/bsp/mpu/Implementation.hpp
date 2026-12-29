#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Interface.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu {

    class Implementation: public Interface {

        private:

            bool initStarted = false;
            bool initFinished = false;

        public:

            Error::Mpu init() override;

            Error::Mpu getInitStatus(bool& started, bool& finished) override;

            ~Implementation() override;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu
