#include "paintsplash.h"

static void forwardArgsWithZeroIntoArg6_02377C64(u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02377C64, void, arg3, arg4, arg5, arg6);
    gabi::call<void>(0x0237795C, arg3, arg4, arg5, 0u, arg6);
}

VERIFY(0x02377C64, forwardArgsWithZeroIntoArg6_02377C64);
