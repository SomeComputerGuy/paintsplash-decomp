#include "paintsplash.h"
#include "g_globals.h"

static void func_0257CA40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0257CA40, void, arg0, arg1, arg2, arg3, farg0, farg1);
    s32 temp_r28;

    temp_r28 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<s32>(0x0257B928, temp_r28, 1, gabi::call<s32>(0x0211E564, arg0), 0, arg3, farg0, farg1);
}

VERIFY(0x0257CA40, func_0257CA40);
