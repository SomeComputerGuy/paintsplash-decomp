#include "paintsplash.h"

static void func_021E8A20(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E8A20, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x210, 0x1002202C);
        gabi::call<void>(0x021E88C4, arg0);
        gabi::call<void>(0x0211F130, arg0 + 0x1C8, 0);
        gabi::call<void>(0x021DCAAC, arg0 + 0x78, 2);
        if (arg0 != 0) {
            temp_r3 = gabi::load<s32>(arg0 + 4);
            gabi::store<s32>(arg0 + 0x48, 0x10021FB8);
            if (temp_r3 != 0) {
                gabi::call<void>(0x0274616C, temp_r3, -1, 0x58, 0, 1);
            }
            temp_r3_2 = gabi::load<s32>(arg0 + 8);
            gabi::store<s32>(arg0 + 4, 0);
            if (temp_r3_2 != 0) {
                gabi::call<void>(0x024140A0, temp_r3_2);
            }
            temp_r3_3 = gabi::load<s32>(arg0 + 0x10);
            gabi::store<s32>(arg0 + 8, 0); gabi::store<s32>(arg0, 0);
            if (temp_r3_3 != 0) {
                gabi::call<void>(0x0274616C, temp_r3_3, -1, 0x20, 0, 1);
            }
            temp_r3_4 = gabi::load<s32>(arg0 + 0x14);
            gabi::store<s32>(arg0 + 0x10, 0);
            if (temp_r3_4 != 0) {
                gabi::call<void>(0x024140A0, temp_r3_4);
            }
            temp_r3_5 = gabi::load<s32>(arg0 + 0x1C);
            gabi::store<s32>(arg0 + 0x14, 0); gabi::store<s32>(arg0 + 0xC, 0);
            if (temp_r3_5 != 0) {
                gabi::call<void>(0x0274616C, temp_r3_5, -1, 0x64, 0x021E8564, 1);
            }
            temp_r3_6 = gabi::load<s32>(arg0 + 0x20);
            gabi::store<s32>(arg0 + 0x1C, 0);
            if (temp_r3_6 != 0) {
                gabi::call<void>(0x024140A0, temp_r3_6);
            }
            temp_r3_7 = gabi::load<s32>(arg0 + 0x24);
            gabi::store<s32>(arg0 + 0x20, 0); gabi::store<s32>(arg0 + 0x18, 0);
            if (temp_r3_7 != 0) {
                gabi::call<void>(0x024140A0, temp_r3_7);
            }
            temp_r3_8 = gabi::load<s32>(arg0 + 0x28);
            if (temp_r3_8 != 0) {
                gabi::call<void>(0x024140A0, temp_r3_8);
            }
            temp_r3_9 = gabi::load<s32>(arg0 + 0x2C);
            if (temp_r3_9 != 0) {
                gabi::call<void>(0x024140A0, temp_r3_9);
            }
            temp_r3_10 = gabi::load<s32>(arg0 + 0x34);
            gabi::store<s32>(arg0 + 0x30, 0);
            if (temp_r3_10 != 0) {
                gabi::call<void>(0x024140A0, temp_r3_10);
            }
            gabi::call<void>(0x021CA544, arg0 + 0x38);
        }
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x021E8A20, func_021E8A20);
