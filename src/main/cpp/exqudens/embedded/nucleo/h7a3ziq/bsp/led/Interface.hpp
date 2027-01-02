#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Error.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Id.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led {

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Interface {

        public:

            virtual Error::Led init() = 0;

            virtual Error::Led getInitStatus(bool& started, bool& finished) = 0;

            virtual Error::Led on(Id id) = 0;

            virtual Error::Led toggle(Id id) = 0;

            virtual Error::Led off(Id id) = 0;

            virtual ~Interface() = default;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led
