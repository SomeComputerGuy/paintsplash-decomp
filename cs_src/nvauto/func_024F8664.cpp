#include "paintsplash.h"

static void func_024F8664(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024F8664, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)));
    gabi::call<s32>(0x02138FB8, temp_r30, gabi::call<s32>(0x0211E564, arg1));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024F8664, func_024F8664);
