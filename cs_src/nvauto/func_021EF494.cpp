#include "paintsplash.h"

static s32 func_021EF494(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021EF494, s32, arg0);
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 var_ctr;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r12;
    u32 temp_r7;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 temp_r8;
    u32 temp_r8_3;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 var_r10;
    u32 var_r10_2;
    u32 var_r11;
    u32 var_r11_2;
    u32 var_r12;
    u32 var_r9;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r11_2;
    u8 temp_r7_2;
    u8 temp_r8_2;
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r9_3;
    u32 var_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    temp_r3_3 = gabi::call<s32>(0x021EF3FC, arg0);
    if (temp_r3_3 != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, gabi::load<s32>(0x100B5EECu) + 0xD0);
        if (callRet0 != 0) {
            callRet1 = gabi::call<s32>(0x02414A40, gabi::load<s32>(0x100B5EECu) + 0xD0);
            temp_r10 = gabi::load<u32>(gabi::load<u32>(callRet1 + 0xC) + 0x2B8);
            temp_r8 = gabi::load<u32>(temp_r10 + 0x10);
            temp_r9 = temp_r8 - 1;
            if (temp_r8 - temp_r9 - !(temp_r9 < temp_r8) != 0 && temp_r10 != 0u) {
                temp_r3_4 = gabi::call<s32>(0x02414A40, gabi::load<s32>(0x100B5EECu) + 0xD0);
                var_r11 = (u32)(temp_r3_4 + 0x37); var_r12 = (u32)(temp_r3_3 - 1);
loop_5:
                var_r11 += 1;
                temp_r0 = gabi::load<u8>(var_r11);
                var_r12 += 1;
                temp_r8_2 = gabi::load<u8>(var_r12);
                if (temp_r0 == temp_r8_2) {
                    if (temp_r0 != 0) {
                        goto loop_5;
                    }
                }
                if (temp_r0 - temp_r8_2 == 0) {
                    temp_r3_2 = gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0xC) + 0x2B8);
                    temp_r12 = gabi::load<u32>(temp_r3_2 + 0x10);
                    temp_r0_2 = temp_r12 - 1;
                    if (temp_r12 - temp_r0_2 - !(temp_r0_2 < temp_r12) != 0) {
                        return (s32)temp_r3_2;
                    }
                    return 0;
                }
                goto block_10;
            }
        }
block_10:
        callRet2 = gabi::call<s32>(0x02414A40, gabi::load<s32>(0x100B5EECu) + 0xD8);
        if (callRet2 != 0) {
            callRet3 = gabi::call<s32>(0x02414A40, gabi::load<s32>(0x100B5EECu) + 0xD8);
            temp_r11 = gabi::load<u32>(gabi::load<u32>(callRet3 + 0xC) + 0x2B8);
            temp_r7 = gabi::load<u32>(temp_r11 + 0x10);
            temp_r9_2 = temp_r7 - 1;
            if (temp_r7 - temp_r9_2 - !(temp_r9_2 < temp_r7) != 0 && temp_r11 != 0u) {
                temp_r3_5 = gabi::call<s32>(0x02414A40, gabi::load<s32>(0x100B5EECu) + 0xD8);
                var_r10 = (u32)(temp_r3_5 + 0x37); var_r11_2 = (u32)(temp_r3_3 - 1);
loop_14:
                var_r10 += 1;
                temp_r0_3 = gabi::load<u8>(var_r10);
                var_r11_2 += 1;
                temp_r7_2 = gabi::load<u8>(var_r11_2);
                if (temp_r0_3 == temp_r7_2) {
                    if (temp_r0_3 != 0) {
                        goto loop_14;
                    }
                }
                if (temp_r0_3 - temp_r7_2 == 0) {
                    temp_r3 = gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 0xC) + 0x2B8);
                    temp_r0_4 = gabi::load<u32>(temp_r3 + 0x10);
                    temp_r7_3 = temp_r0_4 - 1;
                    if (temp_r0_4 - temp_r7_3 - !(temp_r7_3 < temp_r0_4) != 0) {
                        return (s32)temp_r3;
                    }
                }
                return 0;
            }
        }
        return 0;
    }
    var_r9 = (u32)(arg0 - 1); var_ctr = 5; var_r10_2 = (u32)(gabi::load<s32>(0x100B40DCu) - 1);
loop_20:
    var_r9 += 1;
    temp_r11_2 = gabi::load<u8>(var_r9);
    var_r10_2 += 1;
    if (temp_r11_2 - gabi::load<u8>(var_r10_2) == 0) {
        if ((s32)temp_r11_2 == 0 || ((var_ctr -= 1), var_ctr == 0)) {
            callRet4 = gabi::call<s32>(0x02414A40, gabi::load<s32>(0x100B5EECu) + 0xC8);
            temp_r9_3 = gabi::load<u32>(gabi::load<u32>(callRet4 + 0xC) + 0x2B8);
            temp_r7_4 = gabi::load<u32>(temp_r9_3 + 0x10);
            temp_r8_3 = temp_r7_4 - 1; var_r3 = 0u;
            if (temp_r7_4 - temp_r8_3 - !(temp_r8_3 < temp_r7_4) != 0) {
                var_r3 = temp_r9_3;
            }
            return (s32)var_r3;
        }
        goto loop_20;
    }
    return 0;
}

VERIFY(0x021EF494, func_021EF494);
