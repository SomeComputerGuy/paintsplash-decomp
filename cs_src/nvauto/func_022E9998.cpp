#include "paintsplash.h"
#include "Class_022EA14C.h"

static void func_022E9998(Class_022EA14C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022E9998, void, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r11_12;
    s32 temp_r11_2;
    s32 temp_r11_3;
    s32 temp_r11_5;
    s32 temp_r11_7;
    s32 temp_r11_9;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r6_4;
    s32 temp_r6_8;
    u32 temp_r11;
    u32 temp_r11_10;
    u32 temp_r11_11;
    u32 temp_r11_4;
    u32 temp_r11_6;
    u32 temp_r11_8;
    u32 temp_r12;
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_5;
    u32 temp_r6_6;
    u32 temp_r6_7;
    u32 temp_r6_9;
    u32 temp_r8;
    s32 sp7C;
    s32 sp78;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp8 = gabi::load<s32>(arg1); temp_r6 = (u32)(gabi::ea(arg0) + 0xA98); spC = gabi::load<s32>(arg1 + 4); temp_r12 = (u32)(gabi::ea(arg0) + 0xA38);
    if ((s32)arg0->field_0xA9C.get() == 0) {
        gabi::store<s32>(temp_r6 + 8, sp8); gabi::store<s32>(temp_r6 + 4, 0x10034218); gabi::store<s32>(temp_r6 + 0xC, spC);
    }
    arg0->field_0xA98 = 0x10034208;
    if (arg2 != 0) {
        temp_r3 = gabi::load<s32>(arg2 + 0x18); sp10 = gabi::load<s32>(arg1); sp14 = gabi::load<s32>(arg1 + 4);
        if (temp_r3 != 0) {
            temp_r11 = (u32)(gabi::ea(arg0) + 0xB08);
            if ((s32)arg0->field_0xB0C.get() == 0) {
                gabi::store<s32>(temp_r11 + 8, sp10); gabi::store<s32>(temp_r11 + 0xC, sp14); gabi::store<s32>(temp_r11 + 4, temp_r3);
            }
            arg0->field_0xB08 = 0x100341A8;
        }
        temp_r11_2 = gabi::load<s32>(arg2 + 0x20); sp18 = gabi::load<s32>(arg1); sp1C = gabi::load<s32>(arg1 + 4);
        if (temp_r11_2 != 0) {
            temp_r6_2 = (u32)(gabi::ea(arg0) + 0xB18);
            if ((s32)arg0->field_0xB1C.get() == 0) {
                gabi::store<s32>(temp_r6_2 + 8, sp18); gabi::store<s32>(temp_r6_2 + 0xC, sp1C); gabi::store<s32>(temp_r6_2 + 4, temp_r11_2);
            }
            arg0->field_0xB18 = 0x100341B0;
        }
        temp_r11_3 = gabi::load<s32>(arg2 + 0x1C); sp20 = gabi::load<s32>(arg1); sp24 = gabi::load<s32>(arg1 + 4);
        if (temp_r11_3 != 0) {
            if (gabi::load<s32>(temp_r12 + 4) == 0) {
                gabi::store<s32>(temp_r12 + 8, sp20); gabi::store<s32>(temp_r12 + 0xC, sp24); gabi::store<s32>(temp_r12 + 4, temp_r11_3);
            }
            arg0->field_0xA38 = 0x100341A0;
        }
        temp_r3_2 = gabi::load<s32>(arg2 + 0x28); sp28 = gabi::load<s32>(arg1); sp2C = gabi::load<s32>(arg1 + 4);
        if (temp_r3_2 != 0) {
            temp_r11_4 = temp_r12 + 0x10;
            if (gabi::load<s32>(temp_r12 + 0x14) == 0) {
                gabi::store<s32>(temp_r11_4 + 8, sp28); gabi::store<s32>(temp_r11_4 + 0xC, sp2C); gabi::store<s32>(temp_r11_4 + 4, temp_r3_2);
            }
            gabi::store<s32>(temp_r12 + 0x10, 0x10034234);
        }
        temp_r11_5 = gabi::load<s32>(arg2 + 0x30); sp30 = gabi::load<s32>(arg1); sp34 = gabi::load<s32>(arg1 + 4);
        if (temp_r11_5 != 0) {
            temp_r6_3 = temp_r12 + 0x20;
            if (gabi::load<s32>(temp_r12 + 0x24) == 0) {
                gabi::store<s32>(temp_r6_3 + 8, sp30); gabi::store<s32>(temp_r6_3 + 0xC, sp34); gabi::store<s32>(temp_r6_3 + 4, temp_r11_5);
            }
            gabi::store<s32>(temp_r12 + 0x20, 0x100341B8);
        }
        temp_r6_4 = gabi::load<s32>(arg2 + 0x34); sp38 = gabi::load<s32>(arg1); sp3C = gabi::load<s32>(arg1 + 4);
        if (temp_r6_4 != 0) {
            temp_r11_6 = temp_r12 + 0x30;
            if (gabi::load<s32>(temp_r12 + 0x34) == 0) {
                gabi::store<s32>(temp_r11_6 + 8, sp38); gabi::store<s32>(temp_r11_6 + 0xC, sp3C); gabi::store<s32>(temp_r11_6 + 4, temp_r6_4);
            }
            gabi::store<s32>(temp_r12 + 0x30, 0x100341C0);
        }
        temp_r11_7 = gabi::load<s32>(arg2 + 0x38); sp40 = gabi::load<s32>(arg1); sp44 = gabi::load<s32>(arg1 + 4);
        if (temp_r11_7 != 0) {
            temp_r6_5 = temp_r12 + 0x40;
            if (gabi::load<s32>(temp_r12 + 0x44) == 0) {
                gabi::store<s32>(temp_r6_5 + 8, sp40); gabi::store<s32>(temp_r6_5 + 0xC, sp44); gabi::store<s32>(temp_r6_5 + 4, temp_r11_7);
            }
            gabi::store<s32>(temp_r12 + 0x40, 0x100341C8);
        }
        temp_r0 = gabi::load<s32>(arg2 + 0x3C); sp48 = gabi::load<s32>(arg1); sp4C = gabi::load<s32>(arg1 + 4);
        if (temp_r0 != 0) {
            temp_r11_8 = temp_r12 + 0x50;
            if (gabi::load<s32>(temp_r12 + 0x54) == 0) {
                gabi::store<s32>(temp_r11_8 + 8, sp48); gabi::store<s32>(temp_r11_8 + 0xC, sp4C); gabi::store<s32>(temp_r11_8 + 4, temp_r0);
            }
            gabi::store<s32>(temp_r12 + 0x50, 0x10034198);
        }
        temp_r11_9 = gabi::load<s32>(arg2 + 0x2C); sp50 = gabi::load<s32>(arg1); sp54 = gabi::load<s32>(arg1 + 4);
        if (temp_r11_9 != 0) {
            temp_r6_6 = temp_r12 + 0x70;
            if (gabi::load<s32>(temp_r12 + 0x74) == 0) {
                gabi::store<s32>(temp_r6_6 + 8, sp50); gabi::store<s32>(temp_r6_6 + 0xC, sp54); gabi::store<s32>(temp_r6_6 + 4, temp_r11_9);
            }
            gabi::store<s32>(temp_r12 + 0x70, 0x100341D0);
        }
        temp_r3_3 = gabi::load<s32>(arg2 + 0x40); sp58 = gabi::load<s32>(arg1); sp5C = gabi::load<s32>(arg1 + 4);
        if (temp_r3_3 != 0) {
            temp_r11_10 = temp_r12 + 0x80;
            if (gabi::load<s32>(temp_r12 + 0x84) == 0) {
                gabi::store<s32>(temp_r11_10 + 8, sp58); gabi::store<s32>(temp_r11_10 + 0xC, sp5C); gabi::store<s32>(temp_r11_10 + 4, temp_r3_3);
            }
            gabi::store<s32>(temp_r12 + 0x80, 0x100341E8);
        }
        temp_r0_2 = gabi::load<s32>(arg2 + 0x48); sp60 = gabi::load<s32>(arg1); sp64 = gabi::load<s32>(arg1 + 4);
        if (temp_r0_2 != 0) {
            temp_r6_7 = temp_r12 + 0x90;
            if (gabi::load<s32>(temp_r12 + 0x94) == 0) {
                gabi::store<s32>(temp_r6_7 + 8, sp60); gabi::store<s32>(temp_r6_7 + 0xC, sp64); gabi::store<s32>(temp_r6_7 + 4, temp_r0_2);
            }
            gabi::store<s32>(temp_r12 + 0x90, 0x100341F4);
        }
        temp_r6_8 = gabi::load<s32>(arg2 + 0x4C); sp68 = gabi::load<s32>(arg1); sp6C = gabi::load<s32>(arg1 + 4);
        if (temp_r6_8 != 0) {
            temp_r11_11 = temp_r12 + 0xA0;
            if (gabi::load<s32>(temp_r12 + 0xA4) == 0) {
                gabi::store<s32>(temp_r11_11 + 8, sp68); gabi::store<s32>(temp_r11_11 + 0xC, sp6C); gabi::store<s32>(temp_r11_11 + 4, temp_r6_8);
            }
            gabi::store<s32>(temp_r12 + 0xA0, 0x10034244);
        }
        temp_r0_3 = gabi::load<s32>(arg2 + 0x44); sp70 = gabi::load<s32>(arg1); sp74 = gabi::load<s32>(arg1 + 4);
        if (temp_r0_3 != 0) {
            temp_r6_9 = temp_r12 + 0xB0;
            if (gabi::load<s32>(temp_r12 + 0xB4) == 0) {
                gabi::store<s32>(temp_r6_9 + 8, sp70); gabi::store<s32>(temp_r6_9 + 0xC, sp74); gabi::store<s32>(temp_r6_9 + 4, temp_r0_3);
            }
            gabi::store<s32>(temp_r12 + 0xB0, 0x100341D8);
        }
        temp_r11_12 = gabi::load<s32>(arg2 + 0x24); sp78 = gabi::load<s32>(arg1); sp7C = gabi::load<s32>(arg1 + 4);
        if (temp_r11_12 != 0) {
            temp_r8 = temp_r12 + 0xC0;
            if (gabi::load<s32>(temp_r12 + 0xC4) == 0) {
                gabi::store<s32>(temp_r8 + 8, sp78); gabi::store<s32>(temp_r8 + 0xC, sp7C); gabi::store<s32>(temp_r8 + 4, temp_r11_12);
            }
            gabi::store<s32>(temp_r12 + 0xC0, 0x100341E0);
        }
    }
    gabi::call<void>(0x022540E4, gabi::ea(arg0) + 0xB70, gabi::ea(arg0), (s32)temp_r12, 0xD);
}

VERIFY(0x022E9998, func_022E9998);
