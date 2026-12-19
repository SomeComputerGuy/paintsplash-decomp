#include "paintsplash.h"

static void func_0226CBF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226CBF0, void, arg0);
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r28;
    s32 var_r29;
    s32 var_r7;

    gabi::store<s32>(arg0 + 0x124, 0);
    temp_r3 = gabi::call<s32>(0x0226DC3C, arg0);
    if (temp_r3 != 0) {
        var_r28 = 0; var_r29 = 1;
        if ((s32)gabi::load<u8>(arg0 + 0x5C) == 0) {
            var_r29 = gabi::call<s32>(0x0225D498, temp_r3);
        }
        if ((s32)gabi::load<u8>(arg0 + 0x18) != 0) {
            temp_r3_2 = gabi::call<s32>(0x0225A598, temp_r3);
            var_r7 = temp_r3_2;
            if (temp_r3_2 != 0) {
                var_r7 = gabi::load<s32>(temp_r3_2 + 0x98);
            }
            if ((u32)temp_r3_2 == gabi::load<u32>(arg0 + 0x10) && (u32)var_r7 == gabi::load<u32>(arg0 + 0x14)) {
                if (gabi::load<s32>(arg0 + 0x58) >= 0) {
                    goto block_11;
                }
                goto block_19;
            }
            gabi::store<u32>(arg0 + 0x10, (u32)temp_r3_2); gabi::store<u32>(arg0 + 0x14, (u32)var_r7);
            temp_r3_3 = gabi::call<s32>(0x021C7C84, temp_r3_2, arg0 + 0x18);
            gabi::store<s32>(arg0 + 0x58, temp_r3_3);
            if (temp_r3_3 >= 0) {
block_11:
                if ((s32)gabi::load<u8>(temp_r3 + 0x548) != 0 && (s32)gabi::load<u8>(temp_r3 + 0x549) != 0) {
                    gabi::call<void>(0x0225FC34, temp_r3);
                }
                var_r28 = gabi::call<s32>(0x0226C0E8, arg0, temp_r3_2);
                if ((s32)gabi::load<u8>(arg0 + 0x5C) == 0 && var_r29 != 0) {
                    var_r29 = (s32)gabi::call<u8>(0x021C7D18, temp_r3_2, gabi::load<s32>(arg0 + 0x58), 1);
                    temp_cr0_eq = (u32)var_r29 == gabi::load<u8>(arg0 + 0x5D);
                    gabi::store<s32>(arg0 + 0x124, var_r28);
                    if (temp_cr0_eq == 0) {
                        goto block_20;
                    }
                } else {
                    goto block_19;
                }
            } else {
                goto block_19;
            }
        } else {
            var_r28 = gabi::call<s32>(0x0225CE20, temp_r3);
block_19:
            temp_cr0_eq_2 = (u32)var_r29 == gabi::load<u8>(arg0 + 0x5D);
            gabi::store<s32>(arg0 + 0x124, var_r28);
            if (temp_cr0_eq_2 == 0) {
block_20:
                gabi::store<u8>(arg0 + 0x5D, (u8)var_r29);
            }
        }
    }
}

VERIFY(0x0226CBF0, func_0226CBF0);
