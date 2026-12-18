#include "paintsplash.h"

static void func_022FC960(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FC960, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;

    gabi::call<void>(0x022FC1FC, arg0);
    temp_r3 = gabi::load<s32>(arg0 + 0x18);
    if (temp_r3 != 0) {
        callRet0 = gabi::call<s32>(0x02379F54, temp_r3);
        if (callRet0 != 0) {
            callRet1 = gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0x18));
            gabi::call<void>(0x02374F8C, callRet1);
        }
        gabi::call<void>(0x02379830, gabi::load<s32>(arg0 + 0x18));
        gabi::store<s32>(arg0 + 0x18, 0);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x1C);
    if (temp_r3_2 != 0) {
        callRet2 = gabi::call<s32>(0x02379F54, temp_r3_2);
        if (callRet2 != 0) {
            callRet3 = gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0x1C));
            gabi::call<void>(0x02374F8C, callRet3);
        }
        gabi::call<void>(0x02379830, gabi::load<s32>(arg0 + 0x1C));
        gabi::store<s32>(arg0 + 0x1C, 0);
    }
    temp_r3_3 = gabi::load<s32>(arg0 + 0xC);
    if (temp_r3_3 != 0) {
        callRet4 = gabi::call<s32>(0x02379F54, temp_r3_3);
        if (callRet4 != 0) {
            callRet5 = gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0xC));
            gabi::call<void>(0x02374F8C, callRet5);
        }
        gabi::call<void>(0x02379830, gabi::load<s32>(arg0 + 0xC));
        gabi::store<s32>(arg0 + 0xC, 0);
    }
    temp_r3_4 = gabi::load<s32>(arg0 + 0x10);
    if (temp_r3_4 != 0) {
        callRet6 = gabi::call<s32>(0x02379F54, temp_r3_4);
        if (callRet6 != 0) {
            callRet7 = gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0x10));
            gabi::call<void>(0x02374F8C, callRet7);
        }
        gabi::call<void>(0x02379830, gabi::load<s32>(arg0 + 0x10));
        gabi::store<s32>(arg0 + 0x10, 0);
    }
    temp_r3_5 = gabi::load<s32>(arg0 + 0x14);
    if (temp_r3_5 != 0) {
        callRet8 = gabi::call<s32>(0x02379F54, temp_r3_5);
        if (callRet8 != 0) {
            callRet9 = gabi::call<s32>(0x02379F54, gabi::load<s32>(arg0 + 0x14));
            gabi::call<void>(0x02374F8C, callRet9);
        }
        gabi::call<void>(0x02379830, gabi::load<s32>(arg0 + 0x14));
        gabi::store<s32>(arg0 + 0x14, 0);
    }
}

VERIFY(0x022FC960, func_022FC960);
