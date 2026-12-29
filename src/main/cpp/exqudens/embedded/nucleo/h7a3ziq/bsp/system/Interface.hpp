#pragma once

#include <cstdint>
#include <functional>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/system/Error.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::system {

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Interface {

        public:

            virtual Error::System init() = 0;

            virtual Error::System getInitStatus(bool& started, bool& finished) = 0;

            virtual Error::System delay(uint32_t milliSeconds) = 0;

            virtual Error::System setHalErrorCallback(const std::function<void()>& value) = 0;

            virtual ~Interface() = default;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::system
