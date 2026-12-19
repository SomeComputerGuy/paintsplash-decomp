#include "paintsplash.h"
#include "g_globals.h"

static void func_02544ACC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02544ACC, void, arg0, arg1, arg2);
    gabi::call<s32>(0x023E18C4, (s32)g_100B5EE8.get(), arg0, arg1, gabi::call<s32>(0x0211E564, arg2), 0x10075578);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02544ACC, func_02544ACC);
