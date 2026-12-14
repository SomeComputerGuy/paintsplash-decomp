#include "paintsplash.h"

static u32 call023339D4WithArg4AndZero_02336698(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02336698, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x023339D4, arg4, 0u);
}

VERIFY(0x02336698, call023339D4WithArg4AndZero_02336698);
