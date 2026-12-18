#include "paintsplash.h"

static s32 func_0219FC74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0219FC74, s32, arg0);
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0219FA44, arg0);
    if (temp_r3 < 0) {
        return 1;
    }
    callRet0 = gabi::call<s32>(0x0219CAFC, arg0);
    if (callRet0 == 0) {
        gabi::call<void>(0x021889B8, gabi::load<s32>(0x100B5F44u));
    }
    gabi::call<void>(0x02181718, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x24), temp_r3);
    gabi::call<void>(0x02181718, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x28), temp_r3);
    gabi::store<s8>(arg0 + 0x2C4A, (s8)0);
    gabi::call<void>(0x021990A0, arg0, 1);
    return 0;
}

VERIFY(0x0219FC74, func_0219FC74);
