#include "paintsplash.h"

static u32 call02330CACWithArg4AndZero_023369A0(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023369A0, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x02330CAC, arg4, 0u);
}

VERIFY(0x023369A0, call02330CACWithArg4AndZero_023369A0);
