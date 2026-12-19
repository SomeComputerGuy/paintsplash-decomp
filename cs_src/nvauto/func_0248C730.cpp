#include "paintsplash.h"
#include "g_globals.h"

static void func_0248C730(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0248C730, void, farg0, farg1);
    gabi::store<f32>(g_100B5EC8.get() + 0x11C, farg0);
    gabi::store<f32>(g_100B5EC8.get() + 0x120, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0248C730, func_0248C730);
