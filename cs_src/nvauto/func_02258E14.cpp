#include "paintsplash.h"

static void func_02258E14(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02258E14, void, arg0, arg1, arg2);
    s32 callRet0;

    gabi::store<s32>(arg0 + 0xC, arg1);
    if (arg2 == 0) {
        callRet0 = gabi::call<s32>(0x02258DF0, arg1);
        gabi::store<s32>(arg0 + 0x14, callRet0);
        return;
    }
    gabi::store<s32>(arg0 + 0x14, arg2);
}

VERIFY(0x02258E14, func_02258E14);
