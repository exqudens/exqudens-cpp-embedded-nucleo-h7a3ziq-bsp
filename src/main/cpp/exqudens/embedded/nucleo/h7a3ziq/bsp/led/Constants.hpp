#pragma once

#include <cstddef>
#include <array>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Data.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/led/Id.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led {

    struct Constants {

        public:

            inline static const std::array<Data, static_cast<size_t>(Id::RED) + 1> LED_TABLE = {
                Data::builder().gpioId(gpio::Id::LD1_GREEN).build(),
                Data::builder().gpioId(gpio::Id::LD2_YELLOW).build(),
                Data::builder().gpioId(gpio::Id::LD3_RED).build()
            };
    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led
