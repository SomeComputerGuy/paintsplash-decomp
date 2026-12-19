#include "paintsplash.h"
#include "g_globals.h"

static void func_024D4BDC(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024D4BDC, void, arg0, arg1, arg2, farg0);
    s32 temp_r29;
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    temp_r29 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<s32>(0x021C5D9C, temp_r31 + 0x210, temp_r29, gabi::call<s32>(0x0211E564, arg2), 0, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024D4BDC, func_024D4BDC);
