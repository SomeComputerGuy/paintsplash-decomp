#include "paintsplash.h"

static s32 func_0267C74C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267C74C, s32, arg0);
    u32 temp_r3;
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
    s32 callRet10;
    s32 callRet11;

    temp_r3 = (u32)gabi::call<s32>(0x0267C300);
    gabi::store<s32>(temp_r3, arg0);
    gabi::call<void>(0x0267CC88, (s32)temp_r3);
    callRet0 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967BC);
    gabi::store<s32>(temp_r3 + 0x14, callRet0);
    callRet1 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967C4);
    gabi::store<s32>(temp_r3 + 0x10, callRet1);
    callRet2 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967CC);
    gabi::store<s32>(temp_r3 + 0x1C, callRet2);
    callRet3 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967D4);
    gabi::store<s32>(temp_r3 + 0x18, callRet3);
    callRet4 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967DC);
    gabi::store<s32>(temp_r3 + 0x20, callRet4);
    callRet5 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967E4);
    gabi::store<s32>(temp_r3 + 0x24, callRet5);
    callRet6 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967EC);
    gabi::store<s32>(temp_r3 + 0x28, callRet6);
    callRet7 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967F4);
    gabi::store<s32>(temp_r3 + 0x2C, callRet7);
    callRet8 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x100967FC);
    gabi::store<s32>(temp_r3 + 0x30, callRet8);
    callRet9 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x10096804);
    gabi::store<s32>(temp_r3 + 0x34, callRet9);
    callRet10 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x1009680C);
    gabi::store<s32>(temp_r3 + 0x38, callRet10);
    callRet11 = gabi::call<s32>(0x0267CCBC, (s32)temp_r3, 0x10096814);
    gabi::store<s32>(temp_r3 + 0x3C, callRet11);
    return (s32)temp_r3;
}

VERIFY(0x0267C74C, func_0267C74C);
