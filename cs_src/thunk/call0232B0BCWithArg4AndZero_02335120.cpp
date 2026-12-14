#include "paintsplash.h"

static u32 call0232B0BCWithArg4AndZero_02335120(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02335120, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x0232B0BC, arg4, 0u);
}

VERIFY(0x02335120, call0232B0BCWithArg4AndZero_02335120);
