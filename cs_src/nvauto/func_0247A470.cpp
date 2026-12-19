#include "paintsplash.h"
#include "g_globals.h"

static void func_0247A470(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0247A470, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x025A2B98, arg0);
}

VERIFY(0x0247A470, func_0247A470);
