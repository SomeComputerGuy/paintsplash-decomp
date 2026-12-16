#include "paintsplash.h"

static s32 func_025C70E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x025C70E8, s32, arg0, arg1, arg2, arg3);
    if (arg3 < 0) {
        gabi::call<s32>(0x02747AE0, 0x10165FB8, 0x10087FBC);
        return 0x10165FB8;
    }
    gabi::call<s32>(0x02747AE0, 0x10165FB8, 0x10087FB0);
    return 0x10165FB8;
}

VERIFY(0x025C70E8, func_025C70E8);
