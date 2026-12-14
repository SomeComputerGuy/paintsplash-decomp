#include "paintsplash.h"

static u32 call0232B328WithArg4AndZero_02335260(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02335260, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x0232B328, arg4, 0u);
}

VERIFY(0x02335260, call0232B328WithArg4AndZero_02335260);
