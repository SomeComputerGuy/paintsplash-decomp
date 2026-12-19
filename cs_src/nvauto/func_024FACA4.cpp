#include "paintsplash.h"
#include "g_globals.h"

static s32 func_024FACA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024FACA4, s32, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021B69F4, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<s32>(temp_r31 + 0x115C);
}

VERIFY(0x024FACA4, func_024FACA4);
