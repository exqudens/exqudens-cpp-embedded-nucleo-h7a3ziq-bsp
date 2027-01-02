#pragma once

#include <cstdint>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led {

    enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Id: uint16_t {
        GREEN,
        YELLOW,
        RED
    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led
