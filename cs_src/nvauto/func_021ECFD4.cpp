#include "paintsplash.h"

static s32 func_021ECFD4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021ECFD4, s32, arg0, arg1);
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r3;
    u32 var_r11;
    u32 var_r11_2;
    u32 var_r12;
    u32 var_r12_2;
    u32 var_r7;
    u32 var_r8;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r10;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 temp_r9;

    temp_r27 = gabi::call<s32>(0x0222167C, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B409Cu));
    temp_r28 = gabi::call<s32>(0x0222167C, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B40A0u));
    temp_r3 = gabi::call<s32>(0x0222167C, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B40A4u));
    if (temp_r27 != 0) {
        var_r11 = (u32)(gabi::load<s32>(arg0 + temp_r27 * 0x28 + -0x24) - 1); var_r12 = (u32)(gabi::load<s32>(arg0 + arg1 * 0x28 + 4) - 1);
loop_2:
        var_r11 += 1;
        temp_r0 = gabi::load<u8>(var_r11);
        var_r12 += 1;
        temp_r6 = gabi::load<u8>(var_r12);
        if (temp_r0 == temp_r6) {
            if (temp_r0 != 0) {
                goto loop_2;
            }
        }
        if (temp_r0 - temp_r6 != 0) {
            goto block_5;
        }
        return 1;
    }
block_5:
    if (temp_r28 != 0) {
        var_r7 = (u32)(gabi::load<s32>(arg0 + temp_r28 * 0x28 + -0x24) - 1); var_r8 = (u32)(gabi::load<s32>(arg0 + arg1 * 0x28 + 4) - 1);
loop_7:
        var_r7 += 1;
        temp_r9 = gabi::load<u8>(var_r7);
        var_r8 += 1;
        temp_r10 = gabi::load<u8>(var_r8);
        if (temp_r9 == temp_r10) {
            if (temp_r9 != 0) {
                goto loop_7;
            }
        }
        if (temp_r9 - temp_r10 != 0) {
            goto block_10;
        }
        return 1;
    }
block_10:
    if (temp_r3 != 0) {
        var_r11_2 = (u32)(gabi::load<s32>(arg0 + temp_r3 * 0x28 + -0x24) - 1); var_r12_2 = (u32)(gabi::load<s32>(arg0 + arg1 * 0x28 + 4) - 1);
loop_12:
        var_r11_2 += 1;
        temp_r0_2 = gabi::load<u8>(var_r11_2);
        var_r12_2 += 1;
        temp_r6_2 = gabi::load<u8>(var_r12_2);
        if (temp_r0_2 == temp_r6_2) {
            if (temp_r0_2 != 0) {
                goto loop_12;
            }
        }
        if (temp_r0_2 - temp_r6_2 == 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x021ECFD4, func_021ECFD4);
