#include "paintsplash.h"

static void func_023DBE9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DBE9C, void, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023DBC58, arg0);
    gabi::call<void>(0x023DBE94, arg0, callRet0);
}

VERIFY(0x023DBE9C, func_023DBE9C);
