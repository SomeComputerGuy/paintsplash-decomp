#include "paintsplash.h"

static u32 clzMask0265675C(u32 unusedArgR3, u32 unusedArgR4, u32 unusedArgR5)
{
    PAINTSPLASH_FUNC(0x0265675C, u32, unusedArgR3, unusedArgR4, unusedArgR5);
    u32 first = gabi::call<u32>(0x02642318, 1u);
    u32 value = gabi::call<u32>(0x026423BC, first);
    if (value == 2) {
        return value;
    }
    u32 second = gabi::call<u32>(0x02642318, 5u);
    u32 other = gabi::call<u32>(0x026423BC, second);
    u32 xored = other ^ 2u;
    u32 count = xored ? static_cast<u32>(__builtin_clz(xored)) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0265675C, clzMask0265675C);
