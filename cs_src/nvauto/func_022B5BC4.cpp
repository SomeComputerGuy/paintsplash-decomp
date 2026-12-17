#include "paintsplash.h"

static s32 func_022B5BC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B5BC4, s32, arg0, arg1);
    s32 temp_r0;
    s32 callRet0;

    temp_r0 = gabi::call<s32>(0x022B5B50, arg0, arg1);
    callRet0 = gabi::call<s32>(0x022B5AC4, arg0);
    return callRet0 * temp_r0 + 0xB;
}

VERIFY(0x022B5BC4, func_022B5BC4);
