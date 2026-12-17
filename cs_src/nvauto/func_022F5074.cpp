#include "paintsplash.h"

static void func_022F5074(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F5074, void, arg0, arg1);
    s32 callRet0;

    gabi::store<s32>(arg0 + 0x2C, arg1);
    callRet0 = gabi::call<s32>(0x022F504C, arg0);
    if (callRet0 == 0) {
        gabi::call<void>(0x022F506C, arg0);
    }
}

VERIFY(0x022F5074, func_022F5074);
