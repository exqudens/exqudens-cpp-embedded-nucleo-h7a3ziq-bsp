#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Interface.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio {

    class Implementation: public Interface {

        private:

            bool initStarted = false;
            bool initFinished = false;

        public:

            Error::Gpio init() override;

            Error::Gpio getInitStatus(bool& started, bool& finished) override;

            Error::Gpio write(Id id, bool value) override;

            Error::Gpio toggle(Id id) override;

            Error::Gpio read(Id id, bool& value) override;

            ~Implementation() override;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio
