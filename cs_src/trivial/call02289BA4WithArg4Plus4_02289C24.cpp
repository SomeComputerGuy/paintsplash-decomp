#include "paintsplash.h"

static u32 call02289BA4WithArg4Plus4_02289C24(u32 unusedArg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02289C24, u32, unusedArg3, arg4, arg5);
    return gabi::call<u32>(0x02289BA4, arg4 + 4u, arg5);
}

VERIFY(0x02289C24, call02289BA4WithArg4Plus4_02289C24);
