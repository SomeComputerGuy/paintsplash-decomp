#include "paintsplash.h"

static void func_02155690(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02155690, void, arg0);
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r3_5;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r30_3;
    s32 var_r31;
    s32 var_r31_2;
    u32 temp_r3_2;
    u32 temp_r3_4;
    u32 temp_r3_6;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        var_r28 = 0;
        if (gabi::load<s32>(arg0 + 0xB54) <= 0) {
            var_r30 = 0x10; var_r31 = 0; var_r28_2 = arg0 + 0xB58;
        } else {
            var_r30_2 = 0;
            do {
                temp_r3 = gabi::load<s32>(arg0 + 0x550 + var_r30_2);
                if (temp_r3 != 0) {
                    temp_ret = gabi::call<s32>(0x02134D2C, temp_r3); temp_retR4 = gabi::cpu->r[4];
                    temp_r3_2 = (u32)temp_ret;
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x6C), temp_r3_2, temp_retR4);
                }
                var_r28 += 1;
                var_r30_2 += 4;
            } while (var_r28 < gabi::load<s32>(arg0 + 0xB54));
            var_r28_2 = arg0 + 0xB58; var_r31 = 0; var_r30 = 0x10;
        }
        do {
            temp_r3_3 = gabi::load<s32>(var_r28_2 + var_r31);
            if (temp_r3_3 != 0) {
                temp_ret_2 = gabi::call<s32>(0x02134E3C, temp_r3_3); temp_ret_2R4 = gabi::cpu->r[4];
                temp_r3_4 = (u32)temp_ret_2;
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x64), temp_r3_4, temp_ret_2R4);
            }
            var_r30 -= 1;
            var_r31 += 4;
        } while (var_r30 != 0);
        var_r31_2 = 0; var_r30_3 = 4;
        do {
            temp_r3_5 = gabi::load<s32>(arg0 + 0xB9C + var_r31_2);
            if (temp_r3_5 != 0) {
                temp_ret_3 = gabi::call<s32>(0x02134F44, temp_r3_5); temp_ret_3R4 = gabi::cpu->r[4];
                temp_r3_6 = (u32)temp_ret_3;
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 4) + 0x5C), temp_r3_6, temp_ret_3R4);
            }
            var_r30_3 -= 1;
            var_r31_2 += 4;
        } while (var_r30_3 != 0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
    }
}

VERIFY(0x02155690, func_02155690);
