#include "paintsplash.h"
#include "g_globals.h"

static void func_0248B5E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248B5E8, void, arg0);
    g_100D69F9 = (s8)((s8)arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0248B5E8, func_0248B5E8);
