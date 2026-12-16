#include "paintsplash.h"

static s32 func_025C7150(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x025C7150, s32, arg0, arg1, arg2, arg3);
    if (arg3 < 0) {
        gabi::call<s32>(0x02747AE0, 0x101660B8, 0x10087FC8);
        return 0x101660B8;
    }
    gabi::call<s32>(0x02747AE0, 0x101660B8, 0x10087FD4);
    return 0x101660B8;
}

VERIFY(0x025C7150, func_025C7150);
