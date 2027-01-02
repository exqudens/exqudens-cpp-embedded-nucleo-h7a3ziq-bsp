#pragma once

#include <cstdint>

#include "stm32h7a3xxq.h"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio {

    struct Data {

        public:

            class ConstantExpressionBuilder;
            class Builder;

        public:

            GPIO_TypeDef* port = nullptr;
            uint16_t pin = 0;

        public:

            static constexpr ConstantExpressionBuilder constantExpressionBuilder();

            static Builder builder();
    };

    class Data::ConstantExpressionBuilder {

        private:

            Data builderData = {};

        public:

            constexpr ConstantExpressionBuilder() = default;

            constexpr ConstantExpressionBuilder& port(GPIO_TypeDef* value) {
                builderData.port = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& pin(uint16_t value) {
                builderData.pin = value;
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

            constexpr Builder& port(GPIO_TypeDef* value) {
                builderData.port = value;
                return *this;
            }

            constexpr Builder& pin(uint16_t value) {
                builderData.pin = value;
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

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::gpio
