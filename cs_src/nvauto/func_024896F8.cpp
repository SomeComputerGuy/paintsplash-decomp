#include "paintsplash.h"
#include "g_globals.h"

static s32 func_024896F8()
{
    PAINTSPLASH_FUNC(0x024896F8, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<s32>(g_100B5F40.get() + 0x6C);
}

VERIFY(0x024896F8, func_024896F8);
