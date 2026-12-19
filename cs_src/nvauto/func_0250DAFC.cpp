#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0250DAFC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0250DAFC, s32, arg0, arg1);
    s32 temp_r31;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r31 = gabi::call<s32>(0x0211E564, arg1);
    return gabi::call<s32>(0x0224B5D0, gabi::call<s32>(0x0211E564, arg0), temp_r31) != 0;
}

VERIFY(0x0250DAFC, func_0250DAFC);
