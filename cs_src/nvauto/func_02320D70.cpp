#include "paintsplash.h"

static s32 func_02320D70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02320D70, s32, arg0);
    s32 callRet0;

    if (gabi::load<s32>(arg0 + 0x510) == 0xA || gabi::load<u32>(arg0 + 0xC5C) >> 6 & 1) {
        callRet0 = gabi::call<s32>(0x0231C030, arg0);
        return (gabi::load<s32>(callRet0) ^ 4) == 0;
    }
    return 0;
}

VERIFY(0x02320D70, func_02320D70);
