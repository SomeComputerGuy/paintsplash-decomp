#include "paintsplash.h"
#include "g_globals.h"

static void func_0253CEB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0253CEB4, void, arg0);
    gabi::store<s8>(g_100B5EEC.get() + 0x60, (s8)arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0253CEB4, func_0253CEB4);
