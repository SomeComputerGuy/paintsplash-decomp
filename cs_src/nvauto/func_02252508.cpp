#include "paintsplash.h"

static f32 func_02252508(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02252508, f32, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02252088, arg0, 0x20);
    if (callRet0 != 0) {
        return gabi::load<f32>(arg0 + 0x3C);
    }
    return gabi::load<f32>(arg0 + 0x28);
}

VERIFY(0x02252508, func_02252508);
