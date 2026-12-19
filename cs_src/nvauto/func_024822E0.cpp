#include "paintsplash.h"
#include "g_globals.h"

static s8 func_024822E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024822E0, s8, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return (s8)gabi::call<s32>(0x0222167C, (s32)g_100B5F58.get(), gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x024822E0, func_024822E0);
