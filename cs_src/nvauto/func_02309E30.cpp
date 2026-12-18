#include "paintsplash.h"

static void func_02309E30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02309E30, void, arg0);
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    callRet0 = gabi::call<s32>(0x02306A78, arg0);
    temp_r31 = gabi::load<s32>(callRet0 + 0x58);
    if (temp_r31 != 0) {
        gabi::call<void>(0x022F06D0, temp_r31);
        gabi::call<void>(0x02304E94, temp_r31);
        callRet1 = gabi::call<s32>(0x02306A78, arg0);
        gabi::call<void>(0x02304F58, temp_r31, gabi::load<s32>(callRet1 + 0x60));
    }
    callRet2 = gabi::call<s32>(0x02306A78, arg0);
    if (gabi::load<s32>(callRet2 + 0x8918) == 6 || gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x8918) == 8 || gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x8918) == 7) {
        callRet3 = gabi::call<s32>(0x02306A78, arg0);
        temp_r3 = gabi::call<s32>(0x02300268, callRet3);
        gabi::store<s32>(arg0 + 0x14, temp_r3);
        if (temp_r3 != 0) {
            gabi::call<void>(0x023778A8, temp_r3);
            gabi::call<void>(0x022F52A8, gabi::load<s32>(arg0 + 0x14), gabi::load<f32>(0x10035F84u));
            callRet4 = gabi::call<s32>(0x02306A78, arg0);
            callRet5 = gabi::call<s32>(0x02301B78, callRet4, 2);
            gabi::call<void>(0x022F574C, gabi::load<s32>(arg0 + 0x14), callRet5);
            gabi::store<s32>(arg0 + 0xC, 0);
            gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x10035F80u));
            return;
        }
        goto block_8;
    }
    callRet6 = gabi::call<s32>(0x02306A78, arg0);
    gabi::call<void>(0x02301A10, callRet6);
block_8:
    gabi::store<s32>(arg0 + 0xC, 0);
    gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x10035F80u));
}

VERIFY(0x02309E30, func_02309E30);
