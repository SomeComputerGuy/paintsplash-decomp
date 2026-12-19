#include "paintsplash.h"
#include "g_globals.h"

static void func_02475280(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02475280, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02203D40, gabi::call<s32>(0x0220330C, gabi::call<s32>(0x0211E564, arg0)));
}

VERIFY(0x02475280, func_02475280);
