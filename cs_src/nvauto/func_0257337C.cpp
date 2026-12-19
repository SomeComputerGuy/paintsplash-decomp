#include "paintsplash.h"
#include "g_globals.h"

static void func_0257337C(f32 farg0)
{
    PAINTSPLASH_FUNC(0x0257337C, void, farg0);
    gabi::call<s32>(0x0230C51C, gabi::load<s32>(g_100B5F20.get() + 4), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0257337C, func_0257337C);
