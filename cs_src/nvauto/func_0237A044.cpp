#include "paintsplash.h"

static void func_0237A044(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237A044, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_r11;
    s32 var_r11_2;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r10_2;
    u32 temp_r10_3;
    u32 temp_r11;
    u32 temp_r11_2;

    if ((s32)gabi::load<u8>(arg1 + 0x15) != 0) {
        temp_r0 = gabi::load<s32>(arg0 + 0x58);
        temp_r9 = gabi::load<s32>(arg1 + temp_r0); temp_r10 = gabi::load<s32>(arg1 + temp_r0 + 4);
        if (temp_r9 != 0) {
            gabi::store<s32>(temp_r9 + temp_r0 + 4, temp_r10);
            temp_r11 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x58));
            var_r7 = gabi::load<s32>(temp_r11 + 4); var_r11 = gabi::load<s32>(temp_r11);
            if (var_r7 == 0) {
                gabi::store<s32>(arg0 + 0x54, var_r11);
                gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58), 0);
                gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58) + 4, 0);
                return;
            }
            gabi::store<s32>(var_r7 + gabi::load<s32>(arg0 + 0x58), var_r11);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58), 0);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58) + 4, 0);
            return;
        }
        temp_r11_2 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x58));
        gabi::store<s32>(arg0 + 0x50, temp_r10);
        var_r7 = gabi::load<s32>(temp_r11_2 + 4); var_r11 = gabi::load<s32>(temp_r11_2);
        if (var_r7 != 0) {
            gabi::store<s32>(var_r7 + gabi::load<s32>(arg0 + 0x58), var_r11);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58), 0);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58) + 4, 0);
            return;
        }
        gabi::store<s32>(arg0 + 0x54, var_r11);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58) + 4, 0);
        return;
    }
    temp_r9_2 = gabi::load<s32>(arg0 + 0x44);
    temp_r8 = gabi::load<s32>(arg1 + temp_r9_2); temp_r7 = gabi::load<s32>(arg1 + temp_r9_2 + 4);
    if (temp_r8 != 0) {
        gabi::store<s32>(temp_r8 + temp_r9_2 + 4, temp_r7);
        temp_r10_2 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x44));
        var_r11_2 = gabi::load<s32>(temp_r10_2 + 4); var_r8 = gabi::load<s32>(temp_r10_2);
        if (var_r11_2 == 0) {
            goto block_8;
        }
        goto block_10;
    }
    temp_r10_3 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x44));
    gabi::store<s32>(arg0 + 0x3C, temp_r7);
    var_r11_2 = gabi::load<s32>(temp_r10_3 + 4); var_r8 = gabi::load<s32>(temp_r10_3);
    if (var_r11_2 != 0) {
block_10:
        gabi::store<s32>(var_r11_2 + gabi::load<s32>(arg0 + 0x44), var_r8);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x44), 0);
    } else {
block_8:
        gabi::store<s32>(arg0 + 0x40, var_r8);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x44), 0);
    }
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x44) + 4, 0);
}

VERIFY(0x0237A044, func_0237A044);
