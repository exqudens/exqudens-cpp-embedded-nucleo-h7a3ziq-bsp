#pragma once

#include <cstdint>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/export.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu {

    struct EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Region {

        public:

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Number : uint8_t {
                NUMBER_0 = 0,
                NUMBER_1,
                NUMBER_2,
                NUMBER_3,
                NUMBER_4,
                NUMBER_5,
                NUMBER_6,
                NUMBER_7,
                NUMBER_8,
                NUMBER_9,
                NUMBER_10,
                NUMBER_11,
                NUMBER_12,
                NUMBER_13,
                NUMBER_14,
                NUMBER_15
            };

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Size : uint8_t {
                SIZE_32B = 4,
                SIZE_64B,
                SIZE_128B,
                SIZE_256B,
                SIZE_512B,
                SIZE_1KB,
                SIZE_2KB,
                SIZE_4KB,
                SIZE_8KB,
                SIZE_16KB,
                SIZE_32KB,
                SIZE_64KB,
                SIZE_128KB,
                SIZE_256KB,
                SIZE_512KB,
                SIZE_1MB,
                SIZE_2MB,
                SIZE_4MB,
                SIZE_8MB,
                SIZE_16MB,
                SIZE_32MB,
                SIZE_64MB,
                SIZE_128MB,
                SIZE_256MB,
                SIZE_512MB,
                SIZE_1GB,
                SIZE_2GB,
                SIZE_4GB
            };

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT TexLevel : uint8_t {
                LEVEL_0 = 0,
                LEVEL_1,
                LEVEL_2
            };

            enum class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Access : uint8_t {
                NO = 0,
                PRIV_RW = 1,
                PRIV_RW_URO = 2,
                FULL_ACCESS = 3,
                PRIV_RO = 5,
                PRIV_RO_URO = 6
            };

            class ConstantExpressionBuilder;
            class Builder;

        public:

            bool enable = false;
            Number number = Number::NUMBER_0;
            uint32_t baseAddress = 0;
            Size size = Size::SIZE_32B;
            uint8_t subRegionDisable = 0;
            TexLevel typeExtField = TexLevel::LEVEL_0;
            Access accessPermission = Access::NO;
            bool disableExec = false;
            bool isShareable = false;
            bool isCacheable = false;
            bool isBufferable = false;

            static constexpr ConstantExpressionBuilder constantExpressionBuilder();

            static Builder builder();

    };

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Region::ConstantExpressionBuilder {

        private:

            Region builderData = {};

        public:

            constexpr ConstantExpressionBuilder() = default;

            constexpr ConstantExpressionBuilder& enable(bool value) {
                builderData.enable = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& number(Region::Number value) {
                builderData.number = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& baseAddress(uint32_t value) {
                builderData.baseAddress = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& size(Region::Size value) {
                builderData.size = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& subRegionDisable(uint8_t value) {
                builderData.subRegionDisable = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& typeExtField(Region::TexLevel value) {
                builderData.typeExtField = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& accessPermission(Region::Access value) {
                builderData.accessPermission = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& disableExec(bool value) {
                builderData.disableExec = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& isShareable(bool value) {
                builderData.isShareable = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& isCacheable(bool value) {
                builderData.isCacheable = value;
                return *this;
            }

            constexpr ConstantExpressionBuilder& isBufferable(bool value) {
                builderData.isBufferable = value;
                return *this;
            }

            constexpr Region build() {
                return builderData;
            }
    };

    class EXQUDENS_EMBEDDED_NUCLEO_H7A3ZIQ_BSP_EXPORT Region::Builder {

        private:

            Region builderData = {};

        public:

            Builder() = default;

            Builder& enable(bool value) {
                builderData.enable = value;
                return *this;
            }

            Builder& number(Region::Number value) {
                builderData.number = value;
                return *this;
            }

            Builder& baseAddress(uint32_t value) {
                builderData.baseAddress = value;
                return *this;
            }

            Builder& size(Region::Size value) {
                builderData.size = value;
                return *this;
            }

            Builder& subRegionDisable(uint8_t value) {
                builderData.subRegionDisable = value;
                return *this;
            }

            Builder& typeExtField(Region::TexLevel value) {
                builderData.typeExtField = value;
                return *this;
            }

            Builder& accessPermission(Region::Access value) {
                builderData.accessPermission = value;
                return *this;
            }

            Builder& disableExec(bool value) {
                builderData.disableExec = value;
                return *this;
            }

            Builder& isShareable(bool value) {
                builderData.isShareable = value;
                return *this;
            }

            Builder& isCacheable(bool value) {
                builderData.isCacheable = value;
                return *this;
            }

            Builder& isBufferable(bool value) {
                builderData.isBufferable = value;
                return *this;
            }

            Region build() {
                return builderData;
            }
    };

    constexpr Region::ConstantExpressionBuilder Region::constantExpressionBuilder() {
        return {};
    }

    inline Region::Builder Region::builder() {
        return {};
    }

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu
