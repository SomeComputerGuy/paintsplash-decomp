#include "paintsplash.h"

static u32 call0228A384WithArg4Plus4_0228A418(u32 unusedArg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0228A418, u32, unusedArg3, arg4, arg5);
    return gabi::call<u32>(0x0228A384, arg4 + 4u, arg5);
}

VERIFY(0x0228A418, call0228A384WithArg4Plus4_0228A418);
