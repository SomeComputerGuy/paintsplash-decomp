#include "paintsplash.h"

static void func_0237AE68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237AE68, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r4;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    s32 var_r8_5;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;

    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0xC0);
    if (callRet0 == 0) {
        var_r3 = gabi::call<s32>(0x02413E40, 0x28, 4, 0x6C697665);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x0238F9BC, var_r3, arg0);
        }
        gabi::call<void>(0x0237A164, arg0, var_r3);
        gabi::call<void>(0x02414A6C, arg0 + 0xC0, var_r3);
        callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0xC0);
        gabi::call<void>(0x023778A0, callRet1, 0x1003BB70);
        var_r3_2 = gabi::call<s32>(0x02413E40, 0x114, 4, 0x6C697665);
        if (var_r3_2 != 0) {
            var_r3_2 = gabi::call<s32>(0x0239181C, var_r3_2, arg0);
        }
        gabi::call<void>(0x0237A164, arg0, var_r3_2);
        gabi::call<void>(0x02414A6C, arg0 + 0xE0, var_r3_2);
        callRet2 = gabi::call<s32>(0x02414A40, arg0 + 0xE0);
        gabi::call<void>(0x023778A0, callRet2, 0x1003BAF4);
        temp_r3 = gabi::call<s32>(0x02413E40, 0x34, 4, 0x6C697665);
        var_r8 = temp_r3;
        if (temp_r3 != 0) {
            var_r8 = gabi::call<s32>(0x0238BEB4, temp_r3, arg0, 0x46);
        }
        gabi::call<void>(0x0237A164, arg0, var_r8);
        gabi::call<void>(0x023778A0, var_r8, 0x1003BAFC);
        var_r8_2 = gabi::call<s32>(0x02413E40, 0x34, 4, 0x6C697665);
        if (var_r8_2 != 0) {
            var_r8_2 = gabi::call<s32>(0x0238BEB4, var_r8_2, arg0, 0x58);
        }
        gabi::call<void>(0x0237A164, arg0, var_r8_2);
        gabi::call<void>(0x023778A0, var_r8_2, 0x1003BB0C);
        var_r8_3 = gabi::call<s32>(0x02413E40, 0xC4, 4, 0x6C697665);
        if (var_r8_3 != 0) {
            var_r8_3 = gabi::call<s32>(0x0238FACC, var_r8_3, arg0, 0x39);
        }
        gabi::call<void>(0x0237A164, arg0, var_r8_3);
        gabi::call<void>(0x023778A0, var_r8_3, 0x1003BB1C);
        var_r8_4 = gabi::call<s32>(0x02413E40, 0xC4, 4, 0x6C697665);
        if (var_r8_4 != 0) {
            var_r8_4 = gabi::call<s32>(0x0238FACC, var_r8_4, arg0, 0x50);
        }
        gabi::call<void>(0x0237A164, arg0, var_r8_4);
        gabi::call<void>(0x023778A0, var_r8_4, 0x1003BB2C);
        var_r3_3 = gabi::call<s32>(0x02413E40, 0x38, 4, 0x6C697665);
        if (var_r3_3 != 0) {
            var_r3_3 = gabi::call<s32>(0x0239A5D0, var_r3_3, arg0, 0x48);
        }
        gabi::call<void>(0x0237A164, arg0, var_r3_3);
        gabi::call<void>(0x02414A6C, arg0 + 0xE8, var_r3_3);
        callRet3 = gabi::call<s32>(0x02414A40, arg0 + 0xE8);
        gabi::call<void>(0x023778A0, callRet3, 0x1003BB3C);
        var_r3_4 = gabi::call<s32>(0x02413E40, 0x38, 4, 0x6C697665);
        if (var_r3_4 != 0) {
            var_r3_4 = gabi::call<s32>(0x0239A5D0, var_r3_4, arg0, 0x5C);
        }
        gabi::call<void>(0x0237A164, arg0, var_r3_4);
        gabi::call<void>(0x02414A6C, arg0 + 0xF0, var_r3_4);
        callRet4 = gabi::call<s32>(0x02414A40, arg0 + 0xF0);
        gabi::call<void>(0x023778A0, callRet4, 0x1003BB48);
        var_r3_5 = gabi::call<s32>(0x02413E40, 0x38, 4, 0x6C697665);
        if (var_r3_5 != 0) {
            var_r3_5 = gabi::call<s32>(0x0239A5D0, var_r3_5, arg0, 0x83);
        }
        gabi::call<void>(0x0237A164, arg0, var_r3_5);
        gabi::call<void>(0x02414A6C, arg0 + 0xF8, var_r3_5);
        callRet5 = gabi::call<s32>(0x02414A40, arg0 + 0xF8);
        gabi::call<void>(0x023778A0, callRet5, 0x1003BB54);
        var_r8_5 = gabi::call<s32>(0x02413E40, 0x34, 4, 0x6C697665);
        if (var_r8_5 != 0) {
            var_r8_5 = gabi::call<s32>(0x02399D2C, var_r8_5, arg0, 0x4B);
        }
        gabi::call<void>(0x0237A164, arg0, var_r8_5);
        gabi::call<void>(0x023778A0, var_r8_5, 0x1003BB60);
        temp_r3_2 = gabi::call<s32>(0x02413E40, 0x60, 4, 0x6C697665);
        var_r4 = temp_r3_2;
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x02389A74, temp_r3_2, arg0);
            var_r4 = (s32)gabi::cpu->r[3];
        }
        gabi::call<void>(0x0237A164, arg0, var_r4);
        gabi::call<void>(0x02414A6C, arg0 + 0xD0, var_r4);
    }
}

VERIFY(0x0237AE68, func_0237AE68);
