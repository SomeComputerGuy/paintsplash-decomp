#include "paintsplash.h"

static s32 func_026E7F80(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026E7F80, s32, arg0, arg1, arg2, arg3);
    s32 temp_r3;
    s32 var_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x026D0CAC, gabi::load<s32>(arg0), arg1);
    temp_r3 = gabi::call<s32>(0x026E6F64, arg0, callRet0, (s32)gabi::cpu->r[5], (s32)gabi::cpu->r[6], 1);
    var_r3 = 0;
    if (temp_r3 != 0) {
        var_r3 = gabi::call<s32>(0x026E7CCC, arg0, temp_r3, (s32)gabi::cpu->r[5], (s32)gabi::cpu->r[6]);
    }
    return var_r3;
}

VERIFY(0x026E7F80, func_026E7F80);
