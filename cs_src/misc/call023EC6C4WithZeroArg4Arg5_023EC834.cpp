#include "paintsplash.h"

static u32 call023EC6C4WithZeroArg4Arg5_023EC834(u32 arg3)
{
    PAINTSPLASH_FUNC(0x023EC834, u32, arg3);
    return gabi::call<u32>(0x023EC6C4, arg3, 0u, 0u);
}

VERIFY(0x023EC834, call023EC6C4WithZeroArg4Arg5_023EC834);
