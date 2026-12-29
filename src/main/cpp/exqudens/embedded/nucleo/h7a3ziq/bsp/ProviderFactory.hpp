#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/IProvider.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT ProviderFactory {

        public:

            static IProvider* get();

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
