#include "paintsplash.h"
#include "g_globals.h"

static void func_024CB938(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024CB938, void, arg0);
    gabi::call<s32>(0x021C36F4, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)) + 0x210);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024CB938, func_024CB938);
