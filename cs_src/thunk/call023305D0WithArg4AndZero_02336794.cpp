#include "paintsplash.h"

static u32 call023305D0WithArg4AndZero_02336794(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02336794, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x023305D0, arg4, 0u);
}

VERIFY(0x02336794, call023305D0WithArg4AndZero_02336794);
