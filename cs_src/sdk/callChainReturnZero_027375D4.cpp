#include "paintsplash.h"

static u32 callChainReturnZero_027375D4(void* self)
{
    PAINTSPLASH_FUNC(0x027375D4, u32, self);
    u32 middle = gabi::call<u32>(0x02737494, self);
    gabi::call<u32>(0x0270A0BC, middle);
    return 0u;
}

VERIFY(0x027375D4, callChainReturnZero_027375D4);
