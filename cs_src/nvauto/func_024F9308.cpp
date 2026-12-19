#include "paintsplash.h"
#include "g_globals.h"

static void func_024F9308(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024F9308, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)));
    gabi::store<s32>(temp_r3 + 0x1174, gabi::load<s32>(temp_r3 + 0x1174) | 0x10000);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024F9308, func_024F9308);
