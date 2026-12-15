#include "paintsplash.h"

static u32 call02286924AndReturnArg4_02286AAC(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02286AAC, u32, arg3, arg4, arg5);
    gabi::call<u32>(0x02286924, arg3, arg4, arg5);
    return arg4;
}

VERIFY(0x02286AAC, call02286924AndReturnArg4_02286AAC);
