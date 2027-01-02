#pragma once

#include "TestUtils.hpp"

using namespace exqudens::embedded::nucleo::h7a3ziq::bsp;

TEST_METHOD(LedUnitTests, test1) {
    std::array<char, 512> message = {};

    message.fill(0);
    std::snprintf(message.data(), message.size(), "bgn");
    std::printf(message.data());

    system::Interface* systemInterface = Board::getInstance().getSystem();
    led::Interface* ledInterface = Board::getInstance().getLed();

    for (size_t i = 0; i < 10; i++) {
        ledInterface->on(led::Id::GREEN);
        systemInterface->delay(500);
        ledInterface->off(led::Id::GREEN);
        systemInterface->delay(500);

        ledInterface->on(led::Id::YELLOW);
        systemInterface->delay(500);
        ledInterface->off(led::Id::YELLOW);
        systemInterface->delay(500);

        ledInterface->on(led::Id::RED);
        systemInterface->delay(500);
        ledInterface->off(led::Id::RED);
        systemInterface->delay(500);
    }

    message.fill(0);
    std::snprintf(message.data(), message.size(), "end");
    std::printf(message.data());
}

TEST_CLASS(LedUnitTests) {
    RUN_TEST_METHOD(LedUnitTests, test1);
}
