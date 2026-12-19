#include "paintsplash.h"
#include "g_globals.h"

static void func_0247A6F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0247A6F0, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x025A2C6C, arg0);
}

VERIFY(0x0247A6F0, func_0247A6F0);
