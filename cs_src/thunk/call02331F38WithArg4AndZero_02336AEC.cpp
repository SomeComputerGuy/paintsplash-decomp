#include "paintsplash.h"

static u32 call02331F38WithArg4AndZero_02336AEC(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02336AEC, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x02331F38, arg4, 0u);
}

VERIFY(0x02336AEC, call02331F38WithArg4AndZero_02336AEC);
