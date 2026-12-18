#include "paintsplash.h"

static s32 func_0233A6F8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0233A6F8, s32, arg0, arg1);
    u32 var_r10;
    u32 var_r10_2;
    u32 var_r10_4;
    u32 var_r11;
    u32 var_r11_3;
    u32 var_r11_5;
    u32 var_r11_6;
    u32 var_r11_8;
    u32 var_r12;
    u32 var_r12_2;
    u32 var_r12_3;
    u32 var_r12_5;
    u32 var_r12_6;
    u32 var_r7;
    u32 var_r7_2;
    u32 var_r7_4;
    u32 var_r8;
    u32 var_r8_3;
    u32 var_r8_4;
    u32 var_r8_6;
    u32 var_r9;
    u32 var_r9_2;
    u32 var_r9_4;
    u32 var_r9_5;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r10;
    u8 temp_r10_2;
    u8 temp_r10_3;
    u8 temp_r11;
    u8 temp_r12;
    u8 temp_r12_2;
    u8 temp_r7;
    u8 temp_r7_2;
    u8 temp_r8;
    u8 temp_r9;
    u32 var_r10_3;
    u32 var_r10_5;
    u32 var_r11_2;
    u32 var_r11_4;
    u32 var_r11_7;
    u32 var_r12_4;
    u32 var_r12_7;
    u32 var_r7_3;
    u32 var_r8_2;
    u32 var_r8_5;
    u32 var_r8_7;
    u32 var_r9_3;

    gabi::store<s8>(arg1, (s8)0);
    if (gabi::load<u32>(arg0 + 0x208) >> 0x1F != 0) {
        var_r11 = (u32)(arg1 - 1);
        do {
            var_r11 += 1;
        } while ((s32)gabi::load<u8>(var_r11) != 0);
        var_r11_2 = var_r11 - 1; var_r12 = 0x10038C93u;
        do {
            var_r12 += 1;
            temp_r0 = gabi::load<u8>(var_r12);
            gabi::store<u8>(var_r11_2 + 1, temp_r0);
            var_r11_2 += 1;
        } while (temp_r0 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x1E & 1) {
        var_r8 = (u32)(arg1 - 1);
        do {
            var_r8 += 1;
        } while ((s32)gabi::load<u8>(var_r8) != 0);
        var_r8_2 = var_r8 - 1; var_r9 = 0x10038CD7u;
        do {
            var_r9 += 1;
            temp_r10 = gabi::load<u8>(var_r9);
            gabi::store<u8>(var_r8_2 + 1, temp_r10);
            var_r8_2 += 1;
        } while (temp_r10 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x1D & 1) {
        var_r11_3 = (u32)(arg1 - 1);
        do {
            var_r11_3 += 1;
        } while ((s32)gabi::load<u8>(var_r11_3) != 0);
        var_r11_4 = var_r11_3 - 1; var_r12_2 = 0x10038C83u;
        do {
            var_r12_2 += 1;
            temp_r7 = gabi::load<u8>(var_r12_2);
            gabi::store<u8>(var_r11_4 + 1, temp_r7);
            var_r11_4 += 1;
        } while (temp_r7 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x1C & 1) {
        var_r9_2 = (u32)(arg1 - 1);
        do {
            var_r9_2 += 1;
        } while ((s32)gabi::load<u8>(var_r9_2) != 0);
        var_r9_3 = var_r9_2 - 1; var_r10 = 0x10038C8Bu;
        do {
            var_r10 += 1;
            temp_r11 = gabi::load<u8>(var_r10);
            gabi::store<u8>(var_r9_3 + 1, temp_r11);
            var_r9_3 += 1;
        } while (temp_r11 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x1B & 1) {
        var_r12_3 = (u32)(arg1 - 1);
        do {
            var_r12_3 += 1;
        } while ((s32)gabi::load<u8>(var_r12_3) != 0);
        var_r12_4 = var_r12_3 - 1; var_r7 = 0x10038C9Bu;
        do {
            var_r7 += 1;
            temp_r8 = gabi::load<u8>(var_r7);
            gabi::store<u8>(var_r12_4 + 1, temp_r8);
            var_r12_4 += 1;
        } while (temp_r8 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x1A & 1) {
        var_r10_2 = (u32)(arg1 - 1);
        do {
            var_r10_2 += 1;
        } while ((s32)gabi::load<u8>(var_r10_2) != 0);
        var_r10_3 = var_r10_2 - 1; var_r11_5 = 0x10038CA3u;
        do {
            var_r11_5 += 1;
            temp_r12 = gabi::load<u8>(var_r11_5);
            gabi::store<u8>(var_r10_3 + 1, temp_r12);
            var_r10_3 += 1;
        } while (temp_r12 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x19 & 1) {
        var_r7_2 = (u32)(arg1 - 1);
        do {
            var_r7_2 += 1;
        } while ((s32)gabi::load<u8>(var_r7_2) != 0);
        var_r7_3 = var_r7_2 - 1; var_r8_3 = 0x10038CABu;
        do {
            var_r8_3 += 1;
            temp_r9 = gabi::load<u8>(var_r8_3);
            gabi::store<u8>(var_r7_3 + 1, temp_r9);
            var_r7_3 += 1;
        } while (temp_r9 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x18 & 1) {
        var_r11_6 = (u32)(arg1 - 1);
        do {
            var_r11_6 += 1;
        } while ((s32)gabi::load<u8>(var_r11_6) != 0);
        var_r11_7 = var_r11_6 - 1; var_r12_5 = 0x10038CE3u;
        do {
            var_r12_5 += 1;
            temp_r0_2 = gabi::load<u8>(var_r12_5);
            gabi::store<u8>(var_r11_7 + 1, temp_r0_2);
            var_r11_7 += 1;
        } while (temp_r0_2 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x17 & 1) {
        var_r8_4 = (u32)(arg1 - 1);
        do {
            var_r8_4 += 1;
        } while ((s32)gabi::load<u8>(var_r8_4) != 0);
        var_r8_5 = var_r8_4 - 1; var_r9_4 = 0x10038CB3u;
        do {
            var_r9_4 += 1;
            temp_r10_2 = gabi::load<u8>(var_r9_4);
            gabi::store<u8>(var_r8_5 + 1, temp_r10_2);
            var_r8_5 += 1;
        } while (temp_r10_2 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x16 & 1) {
        var_r10_4 = (u32)(arg1 - 1);
        do {
            var_r10_4 += 1;
        } while ((s32)gabi::load<u8>(var_r10_4) != 0);
        var_r10_5 = var_r10_4 - 1; var_r11_8 = 0x10038CEFu;
        do {
            var_r11_8 += 1;
            temp_r12_2 = gabi::load<u8>(var_r11_8);
            gabi::store<u8>(var_r10_5 + 1, temp_r12_2);
            var_r10_5 += 1;
        } while (temp_r12_2 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x15 & 1) {
        var_r12_6 = (u32)(arg1 - 1);
        do {
            var_r12_6 += 1;
        } while ((s32)gabi::load<u8>(var_r12_6) != 0);
        var_r12_7 = var_r12_6 - 1; var_r7_4 = 0x10038CBFu;
        do {
            var_r7_4 += 1;
            temp_r10_3 = gabi::load<u8>(var_r7_4);
            gabi::store<u8>(var_r12_7 + 1, temp_r10_3);
            var_r12_7 += 1;
        } while (temp_r10_3 != 0);
    }
    if (gabi::load<u32>(arg0 + 0x208) >> 0x14 & 1) {
        var_r8_6 = (u32)(arg1 - 1);
        do {
            var_r8_6 += 1;
        } while ((s32)gabi::load<u8>(var_r8_6) != 0);
        var_r8_7 = var_r8_6 - 1; var_r9_5 = 0x10038CCBu;
        do {
            var_r9_5 += 1;
            temp_r7_2 = gabi::load<u8>(var_r9_5);
            gabi::store<u8>(var_r8_7 + 1, temp_r7_2);
            var_r8_7 += 1;
        } while (temp_r7_2 != 0);
    }
    return arg1;
}

VERIFY(0x0233A6F8, func_0233A6F8);
