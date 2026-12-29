#pragma once

#include <cstdint>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Error {

        public:

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Code: uint32_t {
                BOARD_BASE = 100000,
                SYSTEM_BASE = 200000,
                MPU_BASE = 300000,
                GPIO_BASE = 400000,
                LED_BASE = 500000
            };

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Board: uint32_t {
                NONE = static_cast<uint32_t>(Code::BOARD_BASE),

                INIT_ALREADY_CALLED,
                INIT_PROVIDER_IS_NULL,
                INIT_SYSTEM_IS_NULL,
                INIT_MPU_IS_NULL,
                INIT_GPIO_IS_NULL,
                INIT_LED_IS_NULL,

                MAX
            };

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT System: uint32_t;

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Mpu: uint32_t;

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Gpio: uint32_t;

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Led: uint32_t;
    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
