#include <cstdlib>

#include "TestApplication.hpp"
#include "TestUtils.hpp"

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Provider.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Board.hpp"

// include test files
#include "unit/LedUnitTests.hpp"

int32_t TestApplication::run(int32_t argc, char** argv) {
    int32_t result = init();
    if (result != EXIT_SUCCESS) {
        //std::printf("file: '%s' line: %u result: %ld", __FILE__, __LINE__, result);
        return result;
    }
    runTests();
    if (TestUtils::getFailed()) {
        result = EXIT_FAILURE;
    }
    return result;
}

int32_t TestApplication::init() {
    int32_t result = EXIT_SUCCESS;
    static exqudens::embedded::nucleo::h7a3ziq::bsp::Provider provider = {};
    uint32_t boardInitResult = exqudens::embedded::nucleo::h7a3ziq::bsp::Board::getInstance(&provider).init();
    if (boardInitResult != static_cast<uint32_t>(exqudens::embedded::nucleo::h7a3ziq::bsp::Error::Board::NONE)) {
        result = static_cast<int32_t>(boardInitResult);
    }
    return result;
}

void TestApplication::runTests() {
    RUN_TEST_CLASS(LedUnitTests);
}
