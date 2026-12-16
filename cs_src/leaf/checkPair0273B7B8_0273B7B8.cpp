#include "paintsplash.h"

static s32 checkPair0273B7B8(u32 argR3, u32 argR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x0273B7B8, s32, argR3, argR4, argR5, argR6);
    if (argR6 == 0u) {
        return 0;
    }
    if (gabi::call<s32>(0x0273B714, argR3, argR5, argR6) == 0) {
        if (argR4 != 0u) {
            gabi::call<void>(0x0273B4D8, argR6, argR4, argR5);
        }
        return 0;
    }
    return -128;
}

VERIFY(0x0273B7B8, checkPair0273B7B8);
