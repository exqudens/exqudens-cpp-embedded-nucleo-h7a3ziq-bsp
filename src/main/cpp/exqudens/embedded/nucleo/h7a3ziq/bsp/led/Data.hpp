#pragma once

#include <cstdint>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/gpio/Id.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led {

    struct Data {

        public:

            class ConstantExpressionBuilder;
            class Builder;

        public:

            gpio::Id gpioId = gpio::Id::LD1_GREEN;

        public:

            static constexpr ConstantExpressionBuilder constantExpressionBuilder();

            static Builder builder();
    };

    class Data::ConstantExpressionBuilder {

        private:

            Data builderData = {};

        public:

            constexpr ConstantExpressionBuilder() = default;

            constexpr ConstantExpressionBuilder& gpioId(gpio::Id value) {
                builderData.gpioId = value;
                return *this;
            }

            constexpr Data build() {
                return builderData;
            }
    };

    class Data::Builder {

        private:

            Data builderData = {};

        public:

            constexpr Builder() = default;

            constexpr Builder& gpioId(gpio::Id value) {
                builderData.gpioId = value;
                return *this;
            }

            constexpr Data build() {
                return builderData;
            }
    };

    constexpr Data::ConstantExpressionBuilder Data::constantExpressionBuilder() {
        return {};
    }

    inline Data::Builder Data::builder() {
        return {};
    }

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::led
