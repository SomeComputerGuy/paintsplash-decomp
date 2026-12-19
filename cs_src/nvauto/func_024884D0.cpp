#include "paintsplash.h"
#include "g_globals.h"

static u8 func_024884D0()
{
    PAINTSPLASH_FUNC(0x024884D0, u8);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<u8>(g_100B5F40.get() + 0x16);
}

VERIFY(0x024884D0, func_024884D0);
