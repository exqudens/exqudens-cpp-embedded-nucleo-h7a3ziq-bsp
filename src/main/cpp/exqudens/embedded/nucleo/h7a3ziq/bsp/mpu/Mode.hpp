#pragma once

#include <cstdint>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu {

    enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Mode : uint32_t {
        HFNMI_PRIVDEF_NONE = 0,
        HARDFAULT_NMI = 2,
        PRIVILEGED_DEFAULT = 4,
        HFNMI_PRIVDEF = 6,
        NOT_USED = UINT32_MAX
    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu
