#include "paintsplash.h"
#include "g_globals.h"

static void func_0247AA04(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0247AA04, void, arg0, farg0);
    if (gabi::call<s32>(0x025A4438) == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 0);
        return;
    }
    gabi::call<s32>(0x025A2EE4, gabi::call<s32>(0x0211E564, arg0), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0247AA04, func_0247AA04);
