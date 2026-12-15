#include "paintsplash.h"

static u32 checkReturnsOne_023346D4()
{
    PAINTSPLASH_FUNC(0x023346D4, u32);
    return gabi::call<u32>(0x02329E18) == 1u ? 1u : 0u;
}

VERIFY(0x023346D4, checkReturnsOne_023346D4);
