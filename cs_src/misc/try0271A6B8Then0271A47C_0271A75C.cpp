#include "paintsplash.h"

static s32 try0271A6B8Then0271A47C_0271A75C(u32 unusedArgR3, u32 argumentR4, u32 argumentR5, u32 argumentR6)
{
    PAINTSPLASH_FUNC(0x0271A75C, s32, unusedArgR3, argumentR4, argumentR5, argumentR6);
    if (argumentR6 == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x0271A6B8, unusedArgR3, argumentR5, argumentR6) != 0) {
        return -128;
    }
    if (argumentR4 != 0) {
        gabi::call<void>(0x0271A47C, argumentR6, argumentR4, argumentR5);
    }
    return 0;
}

VERIFY(0x0271A75C, try0271A6B8Then0271A47C_0271A75C);
