#include "paintsplash.h"

static void func_02375BB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02375BB0, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r8;
    s32 var_r8_10;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    s32 var_r8_5;
    s32 var_r8_6;
    s32 var_r8_7;
    s32 var_r8_8;
    s32 var_r8_9;

    var_r8 = gabi::call<s32>(0x02413E40, 0xF0, 4, 0x6C697665);
    if (var_r8 != 0) {
        var_r8 = gabi::call<s32>(0x0236E840, var_r8, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8);
    gabi::call<void>(0x023763FC, var_r8, 0x1003B3B0);
    var_r8_2 = gabi::call<s32>(0x02413E40, 0x38, 4, 0x6C697665);
    if (var_r8_2 != 0) {
        var_r8_2 = gabi::call<s32>(0x02371DC8, var_r8_2, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_2);
    gabi::call<void>(0x023763FC, var_r8_2, 0x1003B3B8);
    temp_r3 = gabi::call<s32>(0x02413E40, 0xB4, 4, 0x6C697665);
    var_r8_3 = temp_r3;
    if (temp_r3 != 0) {
        var_r8_3 = gabi::call<s32>(0x023722A8, temp_r3, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_3);
    gabi::call<void>(0x023763FC, var_r8_3, 0x1003B3EC);
    temp_r3_2 = gabi::call<s32>(0x02413E40, 0xEC, 4, 0x6C697665);
    var_r8_4 = temp_r3_2;
    if (temp_r3_2 != 0) {
        var_r8_4 = gabi::call<s32>(0x023686FC, temp_r3_2, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_4);
    gabi::call<void>(0x023763FC, var_r8_4, 0x1003B3F8);
    var_r8_5 = gabi::call<s32>(0x02413E40, 0x70, 4, 0x6C697665);
    if (var_r8_5 != 0) {
        var_r8_5 = gabi::call<s32>(0x023737DC, var_r8_5, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_5);
    gabi::call<void>(0x023763FC, var_r8_5, 0x1003B3C4);
    var_r8_6 = gabi::call<s32>(0x02413E40, 0xAC, 4, 0x6C697665);
    if (var_r8_6 != 0) {
        var_r8_6 = gabi::call<s32>(0x0236C61C, var_r8_6, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_6);
    gabi::call<void>(0x023763FC, var_r8_6, 0x1003B3D0);
    var_r8_7 = gabi::call<s32>(0x02413E40, 0xDC, 4, 0x6C697665);
    if (var_r8_7 != 0) {
        var_r8_7 = gabi::call<s32>(0x0236FC34, var_r8_7, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_7);
    gabi::call<void>(0x023763FC, var_r8_7, 0x1003B404);
    temp_r3_3 = gabi::call<s32>(0x02413E40, 0x94, 4, 0x6C697665);
    var_r8_8 = temp_r3_3;
    if (temp_r3_3 != 0) {
        var_r8_8 = gabi::call<s32>(0x0236D5D8, temp_r3_3, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_8);
    gabi::call<void>(0x023763FC, var_r8_8, 0x1003B3DC);
    var_r8_9 = gabi::call<s32>(0x02413E40, 0x4C, 4, 0x6C697665);
    if (var_r8_9 != 0) {
        var_r8_9 = gabi::call<s32>(0x02367CBC, var_r8_9, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_9);
    gabi::call<void>(0x023763FC, var_r8_9, 0x1003B3A8);
    var_r8_10 = gabi::call<s32>(0x02413E40, 0xF0, 4, 0x6C697665);
    if (var_r8_10 != 0) {
        var_r8_10 = gabi::call<s32>(0x0236B900, var_r8_10, arg0);
    }
    gabi::call<void>(0x02375B58, arg0, var_r8_10);
    gabi::call<void>(0x023763FC, var_r8_10, 0x1003B414);
}

VERIFY(0x02375BB0, func_02375BB0);
