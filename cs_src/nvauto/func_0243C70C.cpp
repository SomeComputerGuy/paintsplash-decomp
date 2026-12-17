#include "paintsplash.h"

static void func_0243C70C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0243C70C, void, arg0, arg1, arg2, arg3);
    s32 callRet0;

    if (gabi::load<s32>(arg0 + 4) >= 0) {
        callRet0 = gabi::call<s32>(0xC0004488, gabi::load<s32>(arg0 + 8), arg0 + 0xC, arg1, arg2, 1, 0, gabi::load<s32>(arg0 + 0xA8C), 0);
        gabi::store<s32>(arg0 + 4, callRet0);
    }
}

VERIFY(0x0243C70C, func_0243C70C);
