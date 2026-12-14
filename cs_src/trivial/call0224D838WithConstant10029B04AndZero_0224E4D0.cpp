#include "paintsplash.h"

static u32 call0224D838WithConstant10029B04AndZero_0224E4D0(u32 arg3)
{
    PAINTSPLASH_FUNC(0x0224E4D0, u32, arg3);
    return gabi::call<u32>(0x0224D838, arg3, 0x10029B04u, 0u);
}

VERIFY(0x0224E4D0, call0224D838WithConstant10029B04AndZero_0224E4D0);
