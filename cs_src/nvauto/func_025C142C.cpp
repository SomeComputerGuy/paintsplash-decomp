#include "paintsplash.h"

static s32 func_025C142C()
{
    PAINTSPLASH_FUNC(0x025C142C, s32);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x025DDE50);
    if (callRet0 == 0) {
        gabi::call<void>(0x026DEE6C);
    }
    gabi::call<void>(0xC0004B98);
    gabi::call<void>(0xC00047D0, 0x10165D44, 2);
    return 0;
}

VERIFY(0x025C142C, func_025C142C);
