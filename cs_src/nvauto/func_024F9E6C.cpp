#include "paintsplash.h"

static void func_024F9E6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024F9E6C, void, arg0);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    temp_r31 = gabi::call<s32>(0x021B5718, temp_r3);
    gabi::call<s32>(0x021447A4, temp_r31, gabi::call<s32>(0x021B69F4, temp_r3));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024F9E6C, func_024F9E6C);
