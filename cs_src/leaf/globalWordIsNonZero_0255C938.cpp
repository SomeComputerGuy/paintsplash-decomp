#include "paintsplash.h"

static u32 globalWordIsNonZero_0255C938()
{
    PAINTSPLASH_FUNC(0x0255C938, u32);
    return gabi::load<u32>(0x10159700u) != 0u ? 1u : 0u;
}

VERIFY(0x0255C938, globalWordIsNonZero_0255C938);
