#include "paintsplash.h"

static s32 func_022B5B50(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B5B50, s32, arg0, arg1);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x022B5AAC);
    return arg1 % callRet0;
}

VERIFY(0x022B5B50, func_022B5B50);
