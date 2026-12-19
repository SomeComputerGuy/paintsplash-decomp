#include "paintsplash.h"
#include "g_globals.h"

static u8 func_025C7240(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7240, u8, arg0, arg1);
    u8 bVar1;

    bVar1 = gabi::call<u8>(0x0243BEA4, (s32)g_100B5ED4.get() + 8);
    return (u8)((s32)(u32)bVar1 < arg1);
}

VERIFY(0x025C7240, func_025C7240);
