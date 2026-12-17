#include "paintsplash.h"

static void func_0222F8CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0222F8CC, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r3;

    temp_r30 = gabi::call<s32>(0x021F09A8, gabi::load<s32>(arg0 + 8), arg1, 1);
    temp_r3 = gabi::call<s32>(0x02414A40, gabi::load<s32>(arg0 + 0x2EC) + gabi::load<u8>(arg0 + 0x2F0) * 0xE8);
    gabi::call<s32>(0x0222F810, arg0, gabi::call<s32>(0x0222F78C, arg0, temp_r3), temp_r30, temp_r3);
}

VERIFY(0x0222F8CC, func_0222F8CC);
