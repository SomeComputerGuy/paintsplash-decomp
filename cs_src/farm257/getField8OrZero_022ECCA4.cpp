#include "paintsplash.h"

static u32 getField8OrZero_022ECCA4(u32 unusedArg3, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x022ECCA4, u32, unusedArg3, first, second);
    u32 result = gabi::call<u32>(0x021EF95C, first, second);
    if (result == 0u) return 0u;
    return gabi::load<u32>(result + 0x8u);
}

VERIFY(0x022ECCA4, getField8OrZero_022ECCA4);
