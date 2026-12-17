#include "paintsplash.h"

static void func_0237A9D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237A9D4, void, arg0);
    s32 var_r3;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0xA8);
    if (callRet0 == 0) {
        var_r3 = gabi::call<s32>(0x02413E40, 0x60, 4, 0x6C697665);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x02388A3C, var_r3, arg0);
        }
        gabi::call<void>(0x0237A164, arg0, var_r3);
        gabi::call<void>(0x02414A6C, arg0 + 0xA8, (s32)gabi::cpu->r[4]);
        callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0xA8);
        gabi::call<void>(0x023778A0, callRet1, 0x1003BA24);
    }
}

VERIFY(0x0237A9D4, func_0237A9D4);
