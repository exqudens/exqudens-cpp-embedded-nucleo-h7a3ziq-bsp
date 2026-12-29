#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/system/Interface.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Interface.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Interface.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Interface.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT IProvider {

        public:

            virtual system::Interface* getSystem() = 0;

            virtual mpu::Interface* getMpu() = 0;

            virtual gpio::Interface* getGpio() = 0;

            virtual led::Interface* getLed() = 0;

            virtual ~IProvider() = default;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
