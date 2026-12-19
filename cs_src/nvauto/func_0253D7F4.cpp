#include "paintsplash.h"
#include "g_globals.h"

static void func_0253D7F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0253D7F4, void, arg0);
    gabi::call<s32>(0x022B6594, (s32)g_100B5EEC.get(), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0253D7F4, func_0253D7F4);
