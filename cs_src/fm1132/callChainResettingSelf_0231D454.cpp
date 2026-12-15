#include "paintsplash.h"

static u32 callChainResettingSelf_0231D454(u32 self)
{
    PAINTSPLASH_FUNC(0x0231D454, u32, self);
    gabi::call<u32>(0x0225FEC8, self);
    u32 middle = gabi::call<u32>(0x0231D20C, self);
    gabi::call<u32>(0x0231D234, middle);
    return gabi::call<u32>(0x0231D3D0, self);
}

VERIFY(0x0231D454, callChainResettingSelf_0231D454);
