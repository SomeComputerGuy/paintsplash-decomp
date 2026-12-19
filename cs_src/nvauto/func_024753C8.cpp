#include "paintsplash.h"
#include "g_globals.h"

static void func_024753C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024753C8, void, arg0);
    gabi::call<s32>(0x02212418, (s32)g_100B5F54.get(), arg0, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024753C8, func_024753C8);
