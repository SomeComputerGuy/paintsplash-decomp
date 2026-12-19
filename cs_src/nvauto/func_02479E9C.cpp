#include "paintsplash.h"
#include "g_globals.h"

static void func_02479E9C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02479E9C, void, arg0, arg1, arg2, farg0, farg1, farg2);
    s32 temp_r29;
    s32 temp_r31;

    temp_r29 = gabi::call<s32>(0x0211E564, arg1);
    temp_r31 = gabi::call<s32>(0x0211E564, arg2);
    gabi::call<s32>(0x025A2794, gabi::call<s32>(0x0211E564, arg0), temp_r29, temp_r31, farg0, farg1, farg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02479E9C, func_02479E9C);
