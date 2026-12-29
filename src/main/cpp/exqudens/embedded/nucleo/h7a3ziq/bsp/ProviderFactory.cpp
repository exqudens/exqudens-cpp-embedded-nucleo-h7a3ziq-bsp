#include "exqudens/embedded/nucleo/h7a3ziq/bsp/ProviderFactory.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Provider.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    IProvider* ProviderFactory::get() {
        static Provider result = {};
        return &result;
    }

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
