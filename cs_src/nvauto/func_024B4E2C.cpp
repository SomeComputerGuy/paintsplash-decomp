#include "paintsplash.h"

static s32 func_024B4E2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B4E2C, s32, arg0);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
    gabi::call<s32>(0x02158A34, temp_r3, arg0);
    temp_r31 = gabi::call<s32>(0x02158A74, temp_r3, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x024B4E2C, func_024B4E2C);
