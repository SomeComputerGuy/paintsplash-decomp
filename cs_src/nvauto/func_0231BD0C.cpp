#include "paintsplash.h"

static void func_0231BD0C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0231BD0C, void, arg0, arg1, arg2, arg3);
    s32 temp_r12;
    s32 temp_r12_2;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0220B824);
    if ((u32)arg1 > gabi::load<u32>(temp_r3)) {
        temp_r12 = gabi::load<s32>(temp_r3 + 0xC);
        gabi::store<s32>(arg2, temp_r12);
        gabi::store<s32>(arg3, temp_r12 * 2);
        return;
    }
    temp_r12_2 = gabi::load<s32>(temp_r3 + 0x10);
    gabi::store<s32>(arg2, temp_r12_2);
    gabi::store<s32>(arg3, temp_r12_2 * 2);
}

VERIFY(0x0231BD0C, func_0231BD0C);
