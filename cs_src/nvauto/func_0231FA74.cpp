#include "paintsplash.h"

static void func_0231FA74(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0231FA74, void, arg0, arg1, arg2);
    u32 temp_r3;
    u32 temp_r3_2;

    if (arg1 != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x0231B2BC, arg0);
        gabi::store<s32>(temp_r3 + 4, gabi::load<s32>(temp_r3 + 4) | 0x400);
    }
    if ((s32)gabi::cpu->r[5] != 0) {
        temp_r3_2 = (u32)gabi::call<s32>(0x0231B2BC, arg0);
        gabi::store<s32>(temp_r3_2 + 4, gabi::load<s32>(temp_r3_2 + 4) | 0x800000);
    }
}

VERIFY(0x0231FA74, func_0231FA74);
