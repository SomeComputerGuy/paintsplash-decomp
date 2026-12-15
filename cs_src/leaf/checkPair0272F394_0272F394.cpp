#include "paintsplash.h"

static s32 checkPair0272F394(u32 argR3, u32 argR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x0272F394, s32, argR3, argR4, argR5, argR6);
    if (argR6 == 0u) {
        return 0;
    }
    if (gabi::call<s32>(0x0272F2F0, argR3, argR5, argR6) == 0) {
        if (argR4 != 0u) {
            gabi::call<void>(0x0272F0B4, argR6, argR4, argR5);
        }
        return 0;
    }
    return -128;
}

VERIFY(0x0272F394, checkPair0272F394);
