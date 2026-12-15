#include "paintsplash.h"

static s32 try027176E0Then027174A4_02717784(u32 unusedArgR3, u32 argumentR4, u32 argumentR5, u32 argumentR6)
{
    PAINTSPLASH_FUNC(0x02717784, s32, unusedArgR3, argumentR4, argumentR5, argumentR6);
    if (argumentR6 == 0) {
        return 0;
    }
    if (gabi::call<s32>(0x027176E0, unusedArgR3, argumentR5, argumentR6) != 0) {
        return -128;
    }
    if (argumentR4 != 0) {
        gabi::call<void>(0x027174A4, argumentR6, argumentR4, argumentR5);
    }
    return 0;
}

VERIFY(0x02717784, try027176E0Then027174A4_02717784);
