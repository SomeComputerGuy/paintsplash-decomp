#include "paintsplash.h"
#include "g_globals.h"

static void func_02461108(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02461108, void, arg0, arg1, arg2, arg3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02228F7C, gabi::call<s32>(0x0211E564, arg0), arg1, arg2, arg3);
}

VERIFY(0x02461108, func_02461108);
