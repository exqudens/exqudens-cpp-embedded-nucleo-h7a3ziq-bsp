#pragma once

#include <cstdint>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Error.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Error::System: uint32_t {
        NONE = static_cast<uint32_t>(Error::Code::SYSTEM_BASE),

        INIT_UNEXPECTED_IMPL_ERROR,
        INIT_HAL_ERROR,
        INIT_HAL_BUSY,
        INIT_HAL_TIMEOUT,

        DELAY_SYSTEM_MODULE_NOT_INITIALIZED,

        MAX
    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
