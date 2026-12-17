#include "paintsplash.h"

static void func_024B4EA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024B4EA4, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
    gabi::call<s32>(0x02158A34, temp_r3, arg0);
    gabi::call<s32>(0x02158AB0, temp_r3, arg0, arg1, arg2, arg3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B4EA4, func_024B4EA4);
