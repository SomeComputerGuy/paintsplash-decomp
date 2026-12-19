#include "paintsplash.h"
#include "g_globals.h"

static void func_0248B500(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248B500, void, arg0);
    u32 temp_r12;

    temp_r12 = (u32)(gabi::load<s32>(g_100B5F40.get() + 0x90) + gabi::call<s32>(0x021EC954, gabi::call<s32>(0x0211E564, arg0)) * 4);
    gabi::store<s32>(temp_r12 + 0x38C, gabi::load<s32>(temp_r12 + 0x38C) + 1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0248B500, func_0248B500);
