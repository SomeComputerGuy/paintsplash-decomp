#include "paintsplash.h"

static void func_0226F2A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226F2A0, void, arg0, arg1);
    u32 var_r10;
    u32 var_r11;
    u32 var_r12;
    s32 temp_r10;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_ctr_3;

    gabi::store<s32>(arg0 + 0x104, arg1);
    temp_r10 = gabi::load<s32>(arg1 + 8); var_r12 = gabi::load<u32>(arg1 + 4);
    if (temp_r10 != 0) {
        var_ctr = temp_r10; var_r11 = var_r12;
loop_2:
        if (gabi::load<s32>(var_r11) == 1) {
            gabi::store<s8>(arg0 + 0x181, (s8)(var_r11 != 0u));
        } else {
            var_r11 += 0xC;
            var_ctr -= 1;
            if (var_ctr == 0) {
                goto block_5;
            }
            goto loop_2;
        }
    } else {
block_5:
        gabi::store<s8>(arg0 + 0x181, (s8)(-(-1) - !0));
    }
    temp_r9 = gabi::load<s32>(arg1 + 8);
    if (temp_r9 != 0) {
        var_ctr_2 = temp_r9; var_r10 = var_r12;
loop_8:
        if (gabi::load<s32>(var_r10) == 2) {
            gabi::store<s8>(arg0 + 0x182, (s8)(var_r10 != 0u));
        } else {
            var_r10 += 0xC;
            var_ctr_2 -= 1;
            if (var_ctr_2 == 0) {
                goto block_11;
            }
            goto loop_8;
        }
    } else {
block_11:
        gabi::store<s8>(arg0 + 0x182, (s8)(-(-1) - !0));
    }
    temp_r8 = gabi::load<s32>(arg1 + 8);
    if (temp_r8 != 0) {
        var_ctr_3 = temp_r8;
loop_14:
        if (gabi::load<s32>(var_r12) == 3) {
            gabi::store<s8>(arg0 + 0x183, (s8)(var_r12 != 0u));
            return;
        }
        var_r12 += 0xC;
        var_ctr_3 -= 1;
        if (var_ctr_3 == 0) {
            gabi::store<s8>(arg0 + 0x183, (s8)(-(-1) - !0));
            return;
        }
        goto loop_14;
    }
    gabi::store<s8>(arg0 + 0x183, (s8)(-(-1) - !0));
}

VERIFY(0x0226F2A0, func_0226F2A0);
