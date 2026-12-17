#include "paintsplash.h"

static s32 func_020A71DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A71DC, s32, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x020A71B4, arg0);
    if (callRet0 == 0 && (gabi::load<s32>(arg0 + 4) != 0 || gabi::load<s32>(arg0 + 8) != 0 || gabi::load<s32>(arg0) == 0)) {
        return 0;
    }
    return 1;
}

VERIFY(0x020A71DC, func_020A71DC);
