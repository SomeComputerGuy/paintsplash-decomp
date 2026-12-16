#include "paintsplash.h"

static u32 init_021EF7D0(u32 self)
{
    PAINTSPLASH_FUNC(0x021EF7D0, u32, self);
    u32 result = gabi::call<u32>(0x021EF494u, self);
    if (result == 0) return result;
    return gabi::call<u32>(0x02339C60u, result, 0x1002267Cu, 0u);
}

VERIFY(0x021EF7D0, init_021EF7D0);
