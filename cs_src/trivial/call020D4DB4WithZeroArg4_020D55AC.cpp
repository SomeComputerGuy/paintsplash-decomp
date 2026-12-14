#include "paintsplash.h"

static u32 call020D4DB4WithZeroArg4_020D55AC(u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x020D55AC, u32, arg1, arg2, arg3, arg4);
    return gabi::call<u32>(0x020D4DB4, arg1, arg2, arg3, 0u, arg4);
}

VERIFY(0x020D55AC, call020D4DB4WithZeroArg4_020D55AC);
