#include "paintsplash.h"

static void func_024B50B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B50B4, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
    gabi::call<s32>(0x02158BDC, temp_r31, gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B50B4, func_024B50B4);
