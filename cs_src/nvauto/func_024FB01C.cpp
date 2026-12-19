#include "paintsplash.h"
#include "g_globals.h"

static void func_024FB01C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024FB01C, void, arg0);
    s32 temp_r31;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021B69F4, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)));
    temp_r31 = (s32)(temp_r3 + 0x128 + gabi::load<s32>(temp_r3 + 0x127C) * 0x98);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x021346E4, temp_r31);
}

VERIFY(0x024FB01C, func_024FB01C);
