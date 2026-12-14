#include "paintsplash.h"

static u32* call02413CC4WithZeroArg3_02413D20(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02413D20, u32*, arg3, arg4);
    return gabi::call<u32*>(0x02413CC4, 0u, arg3, arg4);
}

VERIFY(0x02413D20, call02413CC4WithZeroArg3_02413D20);
