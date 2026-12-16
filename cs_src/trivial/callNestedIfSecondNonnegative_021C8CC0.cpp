#include "paintsplash.h"

static u32 callNestedIfSecondNonnegative_021C8CC0(u32 firstArg, u32 secondArg, u32 thirdArg)
{
    PAINTSPLASH_FUNC(0x021C8CC0, u32, firstArg, secondArg, thirdArg);
    if ((s32)secondArg < 0) return 0;
    u32 found = gabi::call<u32>(0x021C888C, firstArg, secondArg, thirdArg);
    return found == 0 ? 0u : gabi::call<u32>(0x023882BC, gabi::load<u32>(found + 0x7Cu), secondArg, thirdArg);
}

VERIFY(0x021C8CC0, callNestedIfSecondNonnegative_021C8CC0);
