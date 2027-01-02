#pragma once

#include <cstddef>
#include <array>

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Interface.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu {

    class Implementation: public Interface {

        private:

            bool initStarted = false;
            bool initFinished = false;
            Mode mode = Mode::NOT_USED;
            std::array<Region, static_cast<size_t>(Region::Number::NUMBER_15) + 1> regions = {};

        public:

            Error::Mpu init() override;

            Error::Mpu getInitStatus(bool& started, bool& finished) override;

            Error::Mpu setMode(Mode value) override;

            Error::Mpu setRegion(const Region& value) override;

            Error::Mpu getMode(Mode& value) override;

            Error::Mpu getRegion(Region& value, Region::Number number) override;

            ~Implementation() override;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu
