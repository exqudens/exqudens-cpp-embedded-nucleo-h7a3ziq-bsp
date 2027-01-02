#pragma once

#include <cstddef>
#include <array>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Data.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Id.hpp"
#include "main.h"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio {

    struct Constants {

        public:

            inline static const std::array<Data, static_cast<size_t>(Id::LD3_RED) + 1> GPIO_TABLE = {
                Data::builder().port(LD1_GREEN_GPIO_Port).pin(LD1_GREEN_Pin).build(),
                Data::builder().port(LD2_YELLOW_GPIO_Port).pin(LD2_YELLOW_Pin).build(),
                Data::builder().port(LD3_RED_GPIO_Port).pin(LD3_RED_Pin).build()
            };
    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio
