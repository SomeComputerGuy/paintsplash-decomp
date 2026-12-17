#include "paintsplash.h"

static void func_024B5600(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024B5600, void, arg0, arg1, arg2);
    s32 temp_r29;
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0211E564, arg0);
    temp_r29 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<s32>(0x0215484C, gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0), temp_r31, temp_r29, arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024B5600, func_024B5600);
