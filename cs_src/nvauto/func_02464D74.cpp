#include "paintsplash.h"
#include "g_globals.h"

static void func_02464D74(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02464D74, void, arg0, arg1, arg2);
    gabi::call<s32>(0x0222E418, arg0, gabi::call<s32>(0x0211E564, arg1), arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02464D74, func_02464D74);
