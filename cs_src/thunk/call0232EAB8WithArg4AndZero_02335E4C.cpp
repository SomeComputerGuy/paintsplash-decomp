#include "paintsplash.h"

static u32 call0232EAB8WithArg4AndZero_02335E4C(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02335E4C, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x0232EAB8, arg4, 0u);
}

VERIFY(0x02335E4C, call0232EAB8WithArg4AndZero_02335E4C);
