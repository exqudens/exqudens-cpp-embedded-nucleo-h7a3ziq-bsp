#pragma once

#include <cstdint>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Error.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Error::Led: uint32_t {
        NONE = static_cast<uint32_t>(Error::Code::LED_BASE),

        ON_MODULE_NOT_INITIALIZED,
        ON_GPIO_INTERFACE_IS_NULL,
        ON_GPIO_INTERFACE_UNEXPECTED_ERROR,
        ON_GPIO_INTERFACE_ERROR_WRITE_MODULE_NOT_INITIALIZED,

        TOGGLE_MODULE_NOT_INITIALIZED,
        TOGGLE_GPIO_INTERFACE_IS_NULL,
        TOGGLE_GPIO_INTERFACE_UNEXPECTED_ERROR,
        TOGGLE_GPIO_INTERFACE_ERROR_WRITE_MODULE_NOT_INITIALIZED,

        OFF_MODULE_NOT_INITIALIZED,
        OFF_GPIO_INTERFACE_IS_NULL,
        OFF_GPIO_INTERFACE_UNEXPECTED_ERROR,
        OFF_GPIO_INTERFACE_ERROR_WRITE_MODULE_NOT_INITIALIZED,

        MAX
    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
