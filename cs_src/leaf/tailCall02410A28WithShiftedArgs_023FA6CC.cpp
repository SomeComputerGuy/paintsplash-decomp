#include "paintsplash.h"

static u32 tailCall02410A28WithShiftedArgs_023FA6CC(u32 unused, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x023FA6CC, u32, unused, arg4, arg5);
    (void)unused;
    return gabi::call<u32>(0x02410A28, arg4, arg5, 0u, 0u);
}

VERIFY(0x023FA6CC, tailCall02410A28WithShiftedArgs_023FA6CC);
