#include "paintsplash.h"

static u32 call02009ED8WithZeroArg2_0200A1D8(u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0200A1D8, u32, arg1, arg2);
    return gabi::call<u32>(0x02009ED8, arg1, 0u, arg2);
}

VERIFY(0x0200A1D8, call02009ED8WithZeroArg2_0200A1D8);
