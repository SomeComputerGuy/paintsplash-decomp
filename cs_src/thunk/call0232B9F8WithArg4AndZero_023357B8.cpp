#include "paintsplash.h"

static u32 call0232B9F8WithArg4AndZero_023357B8(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023357B8, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x0232B9F8, arg4, 0u);
}

VERIFY(0x023357B8, call0232B9F8WithArg4AndZero_023357B8);
