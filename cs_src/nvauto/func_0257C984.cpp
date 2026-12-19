#include "paintsplash.h"
#include "g_globals.h"

static void func_0257C984(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0257C984, void, arg0, arg1, arg2, farg0, farg1);
    s32 temp_r29;

    temp_r29 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::call<s32>(0x0257B928, temp_r29, 0, gabi::call<s32>(0x0211E564, arg0), arg1, arg2, farg0, farg1);
}

VERIFY(0x0257C984, func_0257C984);
