#include "paintsplash.h"

static u32 shiftArgsAndTail_0270428C(u32 unused, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x0270428C, u32, unused, arg4, arg5, arg6, arg7, arg8);
    (void)unused;
    return gabi::call<u32>(0x02701448, arg4, arg5, arg6, arg7, arg8);
}

VERIFY(0x0270428C, shiftArgsAndTail_0270428C);
