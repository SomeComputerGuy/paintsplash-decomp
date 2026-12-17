#include "paintsplash.h"

static s32 func_022B5AD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B5AD4, s32, arg0);
    s32 temp_r12;
    s32 callRet0;

    temp_r12 = gabi::call<s32>(0x022B5AC4, arg0);
    callRet0 = gabi::call<s32>(0x022B5AAC);
    return temp_r12 * callRet0;
}

VERIFY(0x022B5AD4, func_022B5AD4);
