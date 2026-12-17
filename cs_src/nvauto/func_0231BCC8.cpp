#include "paintsplash.h"

static u8 func_0231BCC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231BCC8, u8, arg0);
    u8 var_r30;
    s32 callRet0;

    var_r30 = 0u;
    callRet0 = gabi::call<s32>(0x0231BCC0, arg0);
    if (callRet0 != 0 && gabi::load<s32>(arg0 + 0xCB4) == 0) {
        var_r30 = 1u;
    }
    return var_r30;
}

VERIFY(0x0231BCC8, func_0231BCC8);
