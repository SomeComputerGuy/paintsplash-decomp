#include "paintsplash.h"

static u32 call0232B3C4WithArg4AndZero_0233533C(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0233533C, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x0232B3C4, arg4, 0u);
}

VERIFY(0x0233533C, call0232B3C4WithArg4AndZero_0233533C);
