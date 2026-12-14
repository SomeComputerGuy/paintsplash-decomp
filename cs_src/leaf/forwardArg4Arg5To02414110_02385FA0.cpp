#include "paintsplash.h"

static u32 forwardArg4Arg5To02414110_02385FA0(u32 unused, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02385FA0, u32, unused, arg4, arg5);
    (void)unused;
    return gabi::call<u32>(0x02414110, arg4, arg5);
}

VERIFY(0x02385FA0, forwardArg4Arg5To02414110_02385FA0);
