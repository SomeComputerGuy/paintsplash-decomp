#include "paintsplash.h"

static void func_0268207C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0268207C, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r9;
    u32 temp_r10;
    u32 temp_r10_2;

    temp_r3 = gabi::load<s32>(arg0 + 0x10EAC);
    temp_r10 = (u32)(arg5 + (temp_r3 << 5));
    gabi::store<s32>(temp_r10 + 0xA4, 1);
    temp_r10_2 = temp_r10 + 0xA4;
    gabi::store<s32>(temp_r10_2 + 0xC, arg4);
    gabi::store<s32>(temp_r10_2 + 4, arg2);
    if (arg1 == 0) {
        gabi::store<s32>(temp_r10_2 + 8, arg1);
        gabi::store<s32>(temp_r10_2 + 0x18, temp_r3);
        gabi::store<s32>(arg0 + 0x10EAC, temp_r3 + 1);
        return;
    }
    gabi::store<s32>(temp_r10_2 + 0x24, arg2);
    gabi::store<s32>(temp_r10_2 + 0x18, temp_r3);
    gabi::store<s32>(temp_r10_2 + 0x20, 1);
    gabi::store<s32>(temp_r10_2 + 0x34, temp_r3);
    gabi::store<s32>(temp_r10_2 + 8, 1);
    gabi::store<s32>(temp_r10_2 + 0x30, 0);
    temp_r0 = temp_r3 + 1;
    gabi::store<s32>(temp_r10_2 + 0x28, 1);
    gabi::store<s32>(temp_r10_2 + 0x14, temp_r0);
    gabi::store<s32>(temp_r10_2 + 0x10, 1);
    gabi::store<s32>(temp_r10_2 + 0x2C, arg4);
    if (arg4 != 0) {
        gabi::store<s32>(temp_r10_2 + 0x38, temp_r3);
        var_r9 = temp_r3 + 2;
    } else {
        var_r9 = temp_r3 + 2;
        gabi::store<s32>(temp_r10_2 + 0x38, temp_r0);
    }
    gabi::store<s32>(arg0 + 0x10EAC, var_r9);
}

VERIFY(0x0268207C, func_0268207C);
