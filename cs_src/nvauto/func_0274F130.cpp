#include "paintsplash.h"

static void func_0274F130(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0274F130, void, arg0, arg1);
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0274F034, arg0);
    if (callRet0 & 2) {
        callRet1 = gabi::call<s32>(0x0274EFC8, arg0, 2);
        gabi::call<void>(0xC0004898, arg1, callRet1);
    }
}

VERIFY(0x0274F130, func_0274F130);
