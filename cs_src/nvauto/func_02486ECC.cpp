#include "paintsplash.h"
#include "g_globals.h"

static void func_02486ECC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02486ECC, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x0230C3D4, gabi::load<s32>(g_100B5F20.get() + 4)));
}

VERIFY(0x02486ECC, func_02486ECC);
