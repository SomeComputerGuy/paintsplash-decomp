#include "paintsplash.h"

static s32 func_02644EC4()
{
    PAINTSPLASH_FUNC(0x02644EC4, s32);
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    gabi::call<void>(0x02642318, 1);
    callRet0 = gabi::call<s32>(0x026423BC, (s32)gabi::cpu->r[3]);
    if (callRet0 == 2 || (gabi::call<void>(0x02642318, 3), gabi::call<s32>(0x026423BC, (s32)gabi::cpu->r[3]) == 2 != 0)) {
        return 1;
    }
    gabi::call<void>(0x02642318, 5);
    callRet1 = gabi::call<s32>(0x026423BC, (s32)gabi::cpu->r[3]);
    if (callRet1 == 2) {
        return 3;
    }
    gabi::call<void>(0x02642318, 2);
    callRet2 = gabi::call<s32>(0x026423BC, (s32)gabi::cpu->r[3]);
    if (callRet2 == 2) {
        return 5;
    }
    gabi::call<void>(0x02642318, 4);
    callRet3 = gabi::call<s32>(0x026423BC, (s32)gabi::cpu->r[3]);
    if (callRet3 == 2) {
        return 2;
    }
    var_r31 = 0;
    gabi::call<void>(0x02642318, 0);
    callRet4 = gabi::call<s32>(0x026423BC, (s32)gabi::cpu->r[3]);
    if (callRet4 == 2) {
        var_r31 = 4;
    }
    return var_r31;
}

VERIFY(0x02644EC4, func_02644EC4);
