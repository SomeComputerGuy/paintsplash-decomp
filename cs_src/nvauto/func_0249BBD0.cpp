#include "paintsplash.h"
#include "g_globals.h"

static u8 func_0249BBD0()
{
    PAINTSPLASH_FUNC(0x0249BBD0, u8);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return g_100B34A8.get();
}

VERIFY(0x0249BBD0, func_0249BBD0);
