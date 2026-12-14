#include "paintsplash.h"

static u32 call022834BC_0228D988(u32 unusedArg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0228D988, u32, unusedArg3, arg4, arg5);
    return gabi::call<u32>(0x022834BC, arg4, arg5);
}

VERIFY(0x0228D988, call022834BC_0228D988);
