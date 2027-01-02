#include "exqudens/embedded/nucleo/h7a3ziq/bsp/mpu/Implementation.hpp"
#include "main.h"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu {

    Error::Mpu Implementation::init() {
        initStarted = true;

        if (mode == Mode::NOT_USED) {
            initFinished = true;
            return Error::Mpu::NONE;
        }

        HAL_MPU_Disable();

        for (size_t i = 0; i < regions.size(); i++) {
            if (!regions.at(i).enable) {
                continue;
            }

            MPU_Region_InitTypeDef region = {0};
            region.Enable = static_cast<uint8_t>(regions.at(i).enable);
            region.Number = static_cast<uint8_t>(regions.at(i).number);
            region.BaseAddress = regions.at(i).baseAddress;
            region.Size = static_cast<uint8_t>(regions.at(i).size);
            region.SubRegionDisable = regions.at(i).subRegionDisable;
            region.TypeExtField = static_cast<uint8_t>(regions.at(i).typeExtField);
            region.AccessPermission = static_cast<uint8_t>(regions.at(i).accessPermission);
            region.DisableExec = static_cast<uint8_t>(regions.at(i).disableExec);
            region.IsShareable = static_cast<uint8_t>(regions.at(i).isShareable);
            region.IsCacheable = static_cast<uint8_t>(regions.at(i).isCacheable);
            region.IsBufferable = static_cast<uint8_t>(regions.at(i).isBufferable);

            HAL_MPU_ConfigRegion(&region);
        }

        HAL_MPU_Enable(static_cast<uint32_t>(mode));
        initFinished = true;
        return Error::Mpu::NONE;
    }

    Error::Mpu Implementation::getInitStatus(bool& started, bool& finished) {
        started = initStarted;
        finished = initFinished;
        return Error::Mpu::NONE;
    }

    Error::Mpu Implementation::setMode(const Mode value) {
        mode = value;
        return Error::Mpu::NONE;
    }

    Error::Mpu Implementation::setRegion(const Region& value) {
        regions.at(static_cast<uint8_t>(value.number)) = value;
        return Error::Mpu::NONE;
    }

    Error::Mpu Implementation::getMode(Mode& value) {
        value = mode;
        return Error::Mpu::NONE;
    }

    Error::Mpu Implementation::getRegion(Region& value, Region::Number number) {
        value = regions.at(static_cast<uint8_t>(number));
        return Error::Mpu::NONE;
    }

    Implementation::~Implementation() = default;

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::mpu
