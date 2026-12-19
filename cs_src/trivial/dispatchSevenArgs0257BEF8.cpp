#include "paintsplash.h"
#include "g_globals.h"

static void dispatchSevenArgs0257BEF8(u32 argR3, u32 argR4, u32 argR5, u32 argR6, u32 argR7, u32 argR8, u32 argR9)
{
    PAINTSPLASH_FUNC(0x0257BEF8, void, argR3, argR4, argR5, argR6, argR7, argR8, argR9);
    u32 globalContext = gabi::call<u32>(0x0211CF98, g_100B5F3C.get()); u32 resolvedArg = gabi::call<u32>(0x0211E564, argR3);
    gabi::call<void>(0x0257B888, globalContext, resolvedArg, argR4, argR5, argR6, argR7, argR8, 0u, argR9);
    gabi::store<u32>(globalContext + 0x14u, 1u);
}

VERIFY(0x0257BEF8, dispatchSevenArgs0257BEF8);
