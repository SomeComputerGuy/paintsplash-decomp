#include "paintsplash.h"

static u8 func_022A50A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A50A4, u8, arg0);
    u8 var_r31;
    s32 callRet0;

    var_r31 = 0u;
    callRet0 = gabi::call<s32>(0x022A48BC, arg0);
    if (callRet0 != 0 && gabi::call<s32>(0x02297374, gabi::load<s32>(arg0 + 0x1C)) != 0) {
        var_r31 = 1u;
    }
    return var_r31;
}

VERIFY(0x022A50A4, func_022A50A4);
