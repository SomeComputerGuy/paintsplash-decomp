#include "paintsplash.h"
#include "g_globals.h"

static void func_02465128(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02465128, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0223374C, gabi::load<s32>(g_100B5F28.get() + 0x28), arg0);
}

VERIFY(0x02465128, func_02465128);
