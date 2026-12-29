#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Interface.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led {

    class Implementation: public Interface {

        private:

            bool initStarted = false;
            bool initFinished = false;

        public:

            Error::Led init() override;

            Error::Led getInitStatus(bool& started, bool& finished) override;

            ~Implementation() override;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led
