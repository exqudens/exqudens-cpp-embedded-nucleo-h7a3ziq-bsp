#pragma once

#include <cstdint>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio {

    enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Id: uint16_t {
        LD1_GREEN,
        LD2_YELLOW,
        LD3_RED
    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio
