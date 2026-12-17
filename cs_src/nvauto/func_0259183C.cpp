#include "paintsplash.h"

static s32 func_0259183C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0259183C, s32, arg0);
    s32 temp_r31;
    s32 var_r3;
    s32 callRet0;

    temp_r31 = gabi::load<s32>(arg0);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1); var_r3 = 0;
    if (temp_r31 != 0) {
        var_r3 = gabi::call<s32>(0x0263FC1C, temp_r31);
    }
    return var_r3;
}

VERIFY(0x0259183C, func_0259183C);
