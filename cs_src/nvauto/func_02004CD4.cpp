#include "paintsplash.h"

static s32 func_02004CD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02004CD4, s32, arg0);
    s32 callRet0;

    gabi::store<s8>(arg0 + 4, (s8)0);
    callRet0 = gabi::call<s32>(0x020274B4, arg0);
    if (callRet0 == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x20) + 0xC), arg0, 2);
        gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), arg0);
        return 0;
    }
    return gabi::load<s32>(arg0);
}

VERIFY(0x02004CD4, func_02004CD4);
