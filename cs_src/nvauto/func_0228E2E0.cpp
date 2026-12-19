#include "paintsplash.h"

static void func_0228E2E0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0228E2E0, void, arg0, arg1, arg2);
    s32 var_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    var_r29 = 0;
    callRet0 = gabi::call<s32>(0x0225B5D8, arg2);
    if (!(gabi::load<u32>(callRet0 + 0x28) >> 0x11 & 1)) {
        var_r29 = gabi::call<s32>(0x02282550, arg1, arg2);
    }
    callRet1 = gabi::call<s32>(0x0231C038, arg1);
    if (callRet1 != 0) {
        callRet2 = gabi::call<s32>(0x02276898, arg0 + 0x10, arg1, arg2, -1);
        var_r29 = gabi::call<s32>(0x0228DF48, arg0, arg1, var_r29 | ((s32)(callRet2 & 0x20 ? 0u : (u32)1 << (callRet2 & 0x1F))));
    }
    callRet3 = gabi::call<s32>(0x02320DFC, arg1);
    if (callRet3 != 0 && (s32)gabi::load<u8>(arg0 + 0x805D) != 0) {
        callRet4 = gabi::call<s32>(0x022786C4, arg0 + 0x10, arg1, arg2, -1);
        var_r29 |= ((s32)(callRet4 & 0x20 ? 0u : (u32)1 << (callRet4 & 0x1F)));
    }
    gabi::call<void>(0x0226541C, arg2, var_r29);
    if (var_r29 != 0) {
        gabi::call<void>(0x0228BE7C, arg1, arg2, var_r29);
    }
}

VERIFY(0x0228E2E0, func_0228E2E0);
