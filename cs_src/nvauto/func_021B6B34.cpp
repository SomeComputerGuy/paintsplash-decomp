#include "paintsplash.h"

static u8 func_021B6B34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B6B34, u8, arg0);
    u8 var_r30;
    s32 callRet0;

    var_r30 = 0u;
    callRet0 = gabi::call<s32>(0x021B69FC, arg0);
    if (callRet0 != 0 && gabi::call<s32>(0x021B6A30, arg0) == 0 && !(gabi::load<s32>(arg0 + 0x204) & 0x200000)) {
        var_r30 = 1u;
    }
    return var_r30;
}

VERIFY(0x021B6B34, func_021B6B34);
