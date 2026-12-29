#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Provider.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/system/Implementation.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Implementation.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Implementation.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Implementation.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    system::Interface* Provider::getSystem() {
        static system::Implementation result = {};
        return &result;
    }

    mpu::Interface* Provider::getMpu() {
        static mpu::Implementation result = {};
        return &result;
    }

    gpio::Interface* Provider::getGpio() {
        static gpio::Implementation result = {};
        return &result;
    }

    led::Interface* Provider::getLed() {
        static led::Implementation result = {};
        return &result;
    }

    Provider::~Provider() = default;

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
