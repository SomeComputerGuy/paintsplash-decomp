#include "paintsplash.h"

static s32 try02718990Then02718754_02718A34(u32 unusedArgR3, u32 argumentR4, u32 argumentR5, u32 argumentR6)
{
    PAINTSPLASH_FUNC(0x02718A34, s32, unusedArgR3, argumentR4, argumentR5, argumentR6);
    if (argumentR6 == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x02718990, unusedArgR3, argumentR5, argumentR6) != 0) {
        return -128;
    }
    if (argumentR4 != 0) {
        gabi::call<void>(0x02718754, argumentR6, argumentR4, argumentR5);
    }
    return 0;
}

VERIFY(0x02718A34, try02718990Then02718754_02718A34);
