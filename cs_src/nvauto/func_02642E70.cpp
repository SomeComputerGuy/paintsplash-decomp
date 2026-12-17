#include "paintsplash.h"

static s32 func_02642E70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02642E70, s32, arg0);
    s32 var_r12;
    s32 callRet0;

    var_r12 = 0;
    callRet0 = gabi::call<s32>(0x02642B8C, arg0);
    if (callRet0 != 0) {
        var_r12 = gabi::call<s32>(0x02642DD4, 0x10093754, arg0);
    }
    return var_r12;
}

VERIFY(0x02642E70, func_02642E70);
