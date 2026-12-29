#include "TestUtils.hpp"

void TestUtils::setFailFast() {
    failFast = true;
}

bool TestUtils::getFailFast() {
    return failFast;
}

void TestUtils::setFailed() {
    if (!failed) {
        failed = true;
    }
}

bool TestUtils::getFailed() {
    return failed;
}

void TestUtils::setFailedMessage(const std::array<char, 512>& value) {
    if (!failedMessage) {
        failedMessage.emplace(value);
    }
}

std::optional<std::array<char, 512>> TestUtils::getFailedMessage() {
    return failedMessage;
}
