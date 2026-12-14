#include "paintsplash.h"

static u32 call0232F5C0WithArg4AndZero_02335F70(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02335F70, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x0232F5C0, arg4, 0u);
}

VERIFY(0x02335F70, call0232F5C0WithArg4AndZero_02335F70);
