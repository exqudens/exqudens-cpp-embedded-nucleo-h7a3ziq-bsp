#include <cstdlib>

#include "TestApplication.hpp"
#include "TestUtils.hpp"

#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Provider.hpp"
#include "exqudens/embedded/nucleo/h7a3ziq/bsp/Board.hpp"

// include test files
#include "unit/LedUnitTests.hpp"

using namespace exqudens::embedded::nucleo::h7a3ziq::bsp;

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
    static Provider provider = {};
    Board& board = Board::getInstance(&provider);
    board.getMpu()->setMode(mpu::Mode::PRIVILEGED_DEFAULT);
    board.getMpu()->setRegion(
        mpu::Region::builder()
        .enable(true)
        .number(mpu::Region::Number::NUMBER_0)
        .baseAddress(0)
        .size(mpu::Region::Size::SIZE_4GB)
        .subRegionDisable(0x87)
        .typeExtField(mpu::Region::TexLevel::LEVEL_0)
        .accessPermission(mpu::Region::Access::NO)
        .disableExec(true)
        .isShareable(true)
        .isCacheable(false)
        .isBufferable(false)
        .build()
    );
    uint32_t boardInitResult = board.init();
    if (boardInitResult != static_cast<uint32_t>(Error::Board::NONE)) {
        result = static_cast<int32_t>(boardInitResult);
    }
    return result;
}

void TestApplication::runTests() {
    RUN_TEST_CLASS(LedUnitTests);
}
