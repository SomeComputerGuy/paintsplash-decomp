#include "paintsplash.h"

static void func_0237AA58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237AA58, void, arg0);
    s32 var_r3;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x02414A40, arg0 + 0xB0);
    if (callRet0 == 0) {
        var_r3 = gabi::call<s32>(0x02413E40, 0x8C, 4, 0x6C697665);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x023BBE1C, var_r3, arg0);
        }
        gabi::call<void>(0x0237A164, arg0, var_r3);
        gabi::call<void>(0x02414A6C, arg0 + 0xB0, (s32)gabi::cpu->r[4]);
        callRet1 = gabi::call<s32>(0x02414A40, arg0 + 0xB0);
        gabi::call<void>(0x023778A0, callRet1, 0x1003BA30);
    }
}

VERIFY(0x0237AA58, func_0237AA58);
