#include "paintsplash.h"

static u8 func_02416498(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02416498, u8, arg0);
    s32 temp_r31;
    u8 var_r3;
    u32 callRet0;
    s32 callRet1;

    temp_r31 = gabi::load<s32>(0x100B5EC8u);
    callRet0 = gabi::call<u32>(0x02385674, temp_r31, 0x10044000);
    if (gabi::load<u32>(temp_r31 + 0x108) == callRet0) {
        return 0u;
    }
    var_r3 = 1u;
    if (!(gabi::load<f32>(arg0 + 0x1F8) < gabi::load<f32>(arg0 + 0x1FC))) {
        callRet1 = gabi::call<s32>(0x026320CC, arg0 + 0xF8, 0);
        var_r3 = (u8)(callRet1 ^ 1);
    }
    return var_r3;
}

VERIFY(0x02416498, func_02416498);
