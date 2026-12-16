#include "paintsplash.h"

static u32 run_0226445C(u32 base, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0226445C, u32, base, arg2);
    u32 result = gabi::call<u32>(0x02271240u, base + 0x67Cu);
    return gabi::call<u32>(0x021C7688u, result, arg2);
}

VERIFY(0x0226445C, run_0226445C);
