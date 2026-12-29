#pragma once

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/system/Interface.hpp"

namespace exqudens::embedded::nucleo::h7a3ziq::bsp::system {

    class Implementation: public Interface {

        private:

            bool initStarted = false;
            bool initFinished = false;
            std::function<void()> halErrorCallback = {};

        public:

            Error::System init() override;

            Error::System getInitStatus(bool& started, bool& finished) override;

            Error::System delay(uint32_t milliSeconds) override;

            Error::System setHalErrorCallback(const std::function<void()>& value) override;

            void callHalErrorCallback();

            ~Implementation() override;

    };

} // namespace exqudens::embedded::nucleo::h7a3ziq::bsp::system
