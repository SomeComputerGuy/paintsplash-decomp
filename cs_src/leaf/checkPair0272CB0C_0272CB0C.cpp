#include "paintsplash.h"

static s32 checkPair0272CB0C(u32 argR3, u32 argR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x0272CB0C, s32, argR3, argR4, argR5, argR6);
    if (argR6 == 0u) {
        return 0;
    }
    if (gabi::call<s32>(0x0272CA68, argR3, argR5, argR6) == 0) {
        if (argR4 != 0u) {
            gabi::call<void>(0x0272C82C, argR6, argR4, argR5);
        }
        return 0;
    }
    return -128;
}

VERIFY(0x0272CB0C, checkPair0272CB0C);
