#include "paintsplash.h"

static void func_0250482C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0250482C, void, arg0, arg1, arg2);
    s32 temp_r31;
    u32 temp_r30;
    u32 temp_r30_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    callRet0 = gabi::call<s32>(0x0226DBCC, arg0);
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x0226DBCC, arg0);
        callRet2 = gabi::call<s32>(0x0225A598, callRet1);
        temp_r31 = gabi::call<s32>(0x021C888C, gabi::load<s32>(callRet2 + 0xA4));
        temp_r30 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
        callRet3 = gabi::call<s32>(0x0211E564, arg2);
        gabi::call<void>(0x0223C95C, gabi::load<s32>(gabi::load<s32>(temp_r30 + 0x19C) * 4 + gabi::load<s32>(temp_r30 + 0x180)), temp_r31, arg1, callRet3);
        return;
    }
    temp_r30_2 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC));
    callRet4 = gabi::call<s32>(0x0211E564, arg2);
    gabi::call<void>(0x0223C95C, gabi::load<s32>(gabi::load<s32>(temp_r30_2 + 0x19C) * 4 + gabi::load<s32>(temp_r30_2 + 0x180)), 0, arg1, callRet4);
}

VERIFY(0x0250482C, func_0250482C);
