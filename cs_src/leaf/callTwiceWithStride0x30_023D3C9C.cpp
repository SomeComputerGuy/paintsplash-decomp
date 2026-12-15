#include "paintsplash.h"

static u32 callTwiceWithStride0x30_023D3C9C(u32 unusedArgR3, u32 firstArgR4, u32 secondArgR5, u32 thirdArgR6, u32 fourthArgR7)
{
    PAINTSPLASH_FUNC(0x023D3C9C, u32, unusedArgR3, firstArgR4, secondArgR5, thirdArgR6, fourthArgR7);
    u32 remaining = 2;
    u32 current = firstArgR4;
    u32 result = 0;
    do {
        result = gabi::call<u32>(0x023EB38C, current, secondArgR5, thirdArgR6, fourthArgR7);
        remaining--;
        current += 0x30;
    } while (remaining != 0);
    return result;
}

VERIFY(0x023D3C9C, callTwiceWithStride0x30_023D3C9C);
