#include "paintsplash.h"

static void func_0222FA10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0222FA10, void, arg0, arg1, arg2, arg3, farg0);
    s32 temp_r29;
    s32 temp_r3;

    temp_r29 = gabi::call<s32>(0x021F09A8, gabi::load<s32>(arg0 + 8), arg1, 1);
    temp_r3 = gabi::call<s32>(0x02414A40, gabi::load<s32>(arg0 + 0x2EC) + gabi::load<u8>(arg0 + 0x2F0) * 0xE8);
    gabi::call<s32>(0x0222F94C, arg0, gabi::call<s32>(0x0222F78C, arg0, temp_r3), temp_r29, temp_r3, arg2, arg3, farg0);
}

VERIFY(0x0222FA10, func_0222FA10);
