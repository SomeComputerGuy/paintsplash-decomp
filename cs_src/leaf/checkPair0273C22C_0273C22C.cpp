#include "paintsplash.h"

static s32 checkPair0273C22C(u32 argR3, u32 argR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x0273C22C, s32, argR3, argR4, argR5, argR6);
    if (argR6 == 0u) {
        return 0;
    }
    if (gabi::call<s32>(0x0273C188, argR3, argR5, argR6) == 0) {
        if (argR4 != 0u) {
            gabi::call<void>(0x0273BF4C, argR6, argR4, argR5);
        }
        return 0;
    }
    return -128;
}

VERIFY(0x0273C22C, checkPair0273C22C);
