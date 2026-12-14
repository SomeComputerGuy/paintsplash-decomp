#include "paintsplash.h"

static u32 call0233595CWithZeroAnd1_02336DF0()
{
    PAINTSPLASH_FUNC(0x02336DF0, u32);
    return gabi::call<u32>(0x0233595C, 0u, 1u);
}

VERIFY(0x02336DF0, call0233595CWithZeroAnd1_02336DF0);
