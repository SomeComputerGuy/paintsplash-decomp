#include "paintsplash.h"
#include "g_globals.h"

static u32 forwardWithGlobal023191D4(u32 arg0, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x023191D4, u32, arg0, arg1, arg2);
    u32 global = g_100B5110.get();
    return gabi::call<u32>(0x02319070, global, arg0, arg1, arg2);
}

VERIFY(0x023191D4, forwardWithGlobal023191D4);
