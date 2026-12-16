#include "paintsplash.h"

static void func_024F84EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024F84EC, void, arg0);
    s32 temp_r30;
    s32 temp_r30_2;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x021B54FC, temp_r30);
    }
    temp_r30_2 = gabi::call<s32>(0x021B5564, temp_r30);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r30_2);
}

VERIFY(0x024F84EC, func_024F84EC);
