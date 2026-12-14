#include "paintsplash.h"

static u32 call0233595CWithZeroAnd0_02336DE4()
{
    PAINTSPLASH_FUNC(0x02336DE4, u32);
    return gabi::call<u32>(0x0233595C, 0u, 0u);
}

VERIFY(0x02336DE4, call0233595CWithZeroAnd0_02336DE4);
