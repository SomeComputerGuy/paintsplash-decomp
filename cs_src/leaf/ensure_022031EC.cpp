#include "paintsplash.h"

static u32 ensure_022031EC(u32 value, u32 arg2)
{
    PAINTSPLASH_FUNC(0x022031EC, u32, value, arg2);
    if (value == 0) return 0u;
    return gabi::call<u32>(0x02339C60u, value, arg2, 0u);
}

VERIFY(0x022031EC, ensure_022031EC);
