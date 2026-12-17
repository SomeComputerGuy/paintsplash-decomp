#include "paintsplash.h"

static s32 func_020A5A6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A5A6C, s32, arg0);
    s32 callRet0;

    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x4C), arg0);
    if (callRet0 != 3) {
        return 0;
    }
    if (gabi::load<u32>(arg0 + 0x58) <= 0xB) {
        return arg0 + 0x5C;
    }
    return gabi::load<s32>(arg0 + 0x5C);
}

VERIFY(0x020A5A6C, func_020A5A6C);
