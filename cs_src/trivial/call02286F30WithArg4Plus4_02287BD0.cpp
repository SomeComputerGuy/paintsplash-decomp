#include "paintsplash.h"

static u32 call02286F30WithArg4Plus4_02287BD0(u32 unusedArg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02287BD0, u32, unusedArg3, arg4, arg5);
    return gabi::call<u32>(0x02286F30, arg4 + 4u, arg5);
}

VERIFY(0x02287BD0, call02286F30WithArg4Plus4_02287BD0);
