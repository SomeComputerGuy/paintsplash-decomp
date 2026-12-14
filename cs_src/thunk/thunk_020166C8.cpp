#include "paintsplash.h"

static u32 swapArgsTail_020166C8(u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x020166C8, u32, first, second, third);
    return gabi::call<u32>(0x0211E3A4, first, third, second);
}

VERIFY(0x020166C8, swapArgsTail_020166C8);
