#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Error.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Mode.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Region.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu {

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Interface {

        public:

            virtual Error::Mpu init() = 0;

            virtual Error::Mpu getInitStatus(bool& started, bool& finished) = 0;

            virtual Error::Mpu setMode(Mode value) = 0;

            virtual Error::Mpu setRegion(const Region& value) = 0;

            virtual Error::Mpu getMode(Mode& value) = 0;

            virtual Error::Mpu getRegion(Region& value, Region::Number number) = 0;

            virtual ~Interface() = default;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu
