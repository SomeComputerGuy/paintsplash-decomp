#include "paintsplash.h"

static s32 func_0243865C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0243865C, s32, arg0, arg1);
    s32 var_r8;
    s32 callRet0;

    var_r8 = 0;
    callRet0 = gabi::call<s32>(0x024384E0, arg0, arg1);
    if (callRet0 != 0) {
        var_r8 = gabi::load<s32>(arg0 + arg1 * 4 + 0x3C);
    }
    return var_r8;
}

VERIFY(0x0243865C, func_0243865C);
