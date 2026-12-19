#include "paintsplash.h"
#include "g_globals.h"

static void func_0248B384(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248B384, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::load<s32>(g_100B5F40.get() + 0x90);
    gabi::store<s8>(temp_r31 + gabi::call<s32>(0x021EC888, gabi::call<s32>(0x0211E564, arg0)) + 0x36C, (s8)0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0248B384, func_0248B384);
