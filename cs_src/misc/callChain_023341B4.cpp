#include "paintsplash.h"

static void callChain_023341B4(u32 unused, u32 argument)
{
    PAINTSPLASH_FUNC(0x023341B4, void, unused, argument);
    u32 first = gabi::call<u32>(0x023225B4u, argument);
    u32 second = gabi::call<u32>(0x02337AC0u, first);
    u32 inverted = second ^ 1u;
    u32 count = inverted ? (u32)__builtin_clz(inverted) : 32u;
    u32 rotated = ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
    gabi::call<void>(0x0231F078u, argument, rotated);
}

VERIFY(0x023341B4, callChain_023341B4);
