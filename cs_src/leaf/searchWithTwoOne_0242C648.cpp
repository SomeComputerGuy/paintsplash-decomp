#include "paintsplash.h"

static u32 searchWithTwoOne_0242C648(u32 owner)
{
    PAINTSPLASH_FUNC(0x0242C648, u32, owner);
    return gabi::call<u32>(0x0242BEE8, owner, 2u, 1u);
}

VERIFY(0x0242C648, searchWithTwoOne_0242C648);
