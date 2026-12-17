#include "paintsplash.h"

static void func_023DBED4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023DBED4, void, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023DBC58, arg0);
    gabi::call<void>(0x023DBECC, arg0, callRet0);
}

VERIFY(0x023DBED4, func_023DBED4);
