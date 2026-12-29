#pragma once

#include "TestUtils.hpp"

TEST_METHOD(LedUnitTests, test1) {
    std::array<char, 512> message = {};

    message.fill(0);
    std::snprintf(message.data(), message.size(), "bgn");
    std::printf(message.data());

    // TODO

    message.fill(0);
    std::snprintf(message.data(), message.size(), "end");
    std::printf(message.data());
}

TEST_CLASS(LedUnitTests) {
    RUN_TEST_METHOD(LedUnitTests, test1);
}
