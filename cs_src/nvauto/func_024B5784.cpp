#include "paintsplash.h"
#include "g_globals.h"

static void func_024B5784(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B5784, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x02158C20, gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0)));
}

VERIFY(0x024B5784, func_024B5784);
