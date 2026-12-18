#include "paintsplash.h"

static s32 func_021162D8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021162D8, s32, arg0, arg1);
    s32 temp_r30;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_ret;
    s32 var_r31;
    u32 temp_r4;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 temp_retR4;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 4)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, 0x1001636C);
        gabi::call<void>(0xC0004650, gabi::load<s32>(0x100B5F3Cu) + 0x18C);
        gabi::call<void>(0xC0004680);
        temp_r30 = gabi::call<s32>(0xC0004678);
        temp_ret = gabi::call<s32>(0xC0004670); temp_retR4 = gabi::cpu->r[4];
        temp_r4 = temp_retR4; temp_r6 = gabi::load<u32>(0x100B5F3Cu);
        if ((temp_r30 ^ temp_ret) == 0) {
            temp_r7 = gabi::load<s32>(temp_r6 + 0x10C) + 1;
            gabi::store<s32>(temp_r6 + 0x10C, temp_r7); temp_r9 = temp_r6 + temp_r7 * 4;
            gabi::store<s32>(temp_r9 + 0x8C, arg1);
            temp_r6_2 = gabi::load<u32>(0x100B5F3Cu);
            gabi::store<s32>(temp_r6_2 + 0x114, gabi::load<s32>(temp_r6_2 + gabi::load<s32>(temp_r6_2 + 0x10C) * 4 + 0x8C));
            temp_r5 = gabi::load<u32>(0x100B5F3Cu);
            gabi::call<void>(0xC0004658, (s32)(temp_r5 + 0x18C), (s32)temp_r4, (s32)temp_r5, (s32)temp_r6_2, temp_r7, (s32)gabi::cpu->r[8], (s32)temp_r9);
        } else {
            temp_r8 = gabi::load<s32>(temp_r6 + 0x110) + 1;
            temp_r7_2 = temp_r8 * 4; gabi::store<s32>(temp_r6 + 0x110, temp_r8);
            temp_r9_2 = temp_r6 + temp_r7_2;
            gabi::store<s32>(temp_r9_2 + 0xCC, arg1);
            temp_r6_3 = gabi::load<u32>(0x100B5F3Cu);
            gabi::store<s32>(temp_r6_3 + 0x118, gabi::load<s32>(temp_r6_3 + gabi::load<s32>(temp_r6_3 + 0x110) * 4 + 0xCC));
            temp_r5_2 = gabi::load<u32>(0x100B5F3Cu);
            gabi::call<void>(0xC0004658, (s32)(temp_r5_2 + 0x18C), (s32)temp_r4, (s32)temp_r5_2, (s32)temp_r6_3, temp_r7_2, temp_r8, (s32)temp_r9_2);
        }
    }
    return var_r31;
}

VERIFY(0x021162D8, func_021162D8);
