#include "paintsplash.h"
#include "g_globals.h"

static void func_025733BC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025733BC, void, farg0);
    gabi::call<s32>(0x0230C55C, gabi::load<s32>(g_100B5F20.get() + 4), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025733BC, func_025733BC);
