#include "paintsplash.h"
#include "g_globals.h"

static void func_02464A3C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02464A3C, void, arg0, arg1);
    gabi::call<s32>(0x0222E134, arg0, gabi::call<s32>(0x0211E564, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02464A3C, func_02464A3C);
