#include "paintsplash.h"
#include "g_globals.h"

static void func_0253CE34()
{
    PAINTSPLASH_FUNC(0x0253CE34, void);
    gabi::store<s8>(g_100B5EEC.get() + 0x5B, (s8)1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0253CE34, func_0253CE34);
