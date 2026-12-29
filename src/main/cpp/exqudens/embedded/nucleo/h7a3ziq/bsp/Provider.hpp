#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/IProvider.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp {

    class Provider: public IProvider {

        public:

            system::Interface* getSystem() override;

            mpu::Interface* getMpu() override;

            gpio::Interface* getGpio() override;

            led::Interface* getLed() override;

            ~Provider() override;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp
