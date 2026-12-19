#include "paintsplash.h"
#include "g_globals.h"

static void func_0248AE9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248AE9C, void, arg0);
    u32 temp_r30;

    temp_r30 = gabi::load<u32>(g_100B5F40.get() + 0x90);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(temp_r30 + 0x33C));
}

VERIFY(0x0248AE9C, func_0248AE9C);
