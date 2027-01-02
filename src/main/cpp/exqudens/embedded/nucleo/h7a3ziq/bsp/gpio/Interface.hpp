#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Error.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Id.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio {

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Interface {

        public:

            virtual Error::Gpio init() = 0;

            virtual Error::Gpio getInitStatus(bool& started, bool& finished) = 0;

            virtual Error::Gpio write(Id id, bool value) = 0;

            virtual Error::Gpio toggle(Id id) = 0;

            virtual Error::Gpio read(Id id, bool& value) = 0;

            virtual ~Interface() = default;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio
