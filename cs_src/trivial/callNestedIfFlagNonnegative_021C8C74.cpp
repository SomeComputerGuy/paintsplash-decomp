#include "paintsplash.h"

static u32 callNestedIfFlagNonnegative_021C8C74(u32 firstArg, u32 secondArg, u32 flagArg)
{
    PAINTSPLASH_FUNC(0x021C8C74, u32, firstArg, secondArg, flagArg);
    if ((s32)flagArg < 0) return 0;
    u32 found = gabi::call<u32>(0x021C888C, firstArg, secondArg, flagArg);
    return found == 0 ? 0u : gabi::call<u32>(0x02387FA8, gabi::load<u32>(found + 0x7Cu), secondArg, flagArg);
}

VERIFY(0x021C8C74, callNestedIfFlagNonnegative_021C8C74);
