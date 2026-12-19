#include "paintsplash.h"
#include "g_globals.h"

static void func_025554F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025554F0, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x0211E580, (s32)g_100B5EF8.get() + 0xBE0));
}

VERIFY(0x025554F0, func_025554F0);
