#include "paintsplash.h"

static u32 call0232B8E4WithArg4AndZero_023356B0(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023356B0, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x0232B8E4, arg4, 0u);
}

VERIFY(0x023356B0, call0232B8E4WithArg4AndZero_023356B0);
