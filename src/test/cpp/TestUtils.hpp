#pragma once

#include <cstddef>
#include <cstdio>
#include <optional>
#include <array>

#include "test_lib_export.hpp"

#define TEST_METHOD(class_name, method_name) class TEST_LIB_EXPORT class_name##_##method_name { public: static void run(); }; void class_name##_##method_name::run()

#define TEST_CLASS(class_name) class TEST_LIB_EXPORT class_name##Runner { public: static void run(); }; void class_name##Runner::run()

#define RUN_TEST_METHOD(class_name, method_name) if (!TestUtils::getFailFast() || (TestUtils::getFailFast() && !TestUtils::getFailed())) class_name##_##method_name::run()

#define RUN_TEST_CLASS(class_name) if (!TestUtils::getFailFast() || (TestUtils::getFailFast() && !TestUtils::getFailed())) class_name##Runner::run()

class TEST_LIB_EXPORT TestUtils {

    private:

        inline static bool failFast = true;
        inline static bool failed = false;
        inline static std::optional<std::array<char, 512>> failedMessage = {};

    public:

        static void setFailFast();

        static bool getFailFast();

        static void setFailed();

        static bool getFailed();

        static void setFailedMessage(const std::array<char, 512>& value);

        static std::optional<std::array<char, 512>> getFailedMessage();

};
