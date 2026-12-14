#include "paintsplash.h"

static u32 forwardArg4Arg5To02414110_02386028(u32 unused, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02386028, u32, unused, arg4, arg5);
    (void)unused;
    return gabi::call<u32>(0x02414110, arg4, arg5);
}

VERIFY(0x02386028, forwardArg4Arg5To02414110_02386028);
