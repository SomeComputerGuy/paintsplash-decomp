#include "paintsplash.h"

static u32 run02207144(u32 self)
{
    PAINTSPLASH_FUNC(0x02207144, u32, self);
    u32 result = gabi::call<u32>(0x02339C60u, self, 0x10023068u, 0u);
    return gabi::load<u32>(result);
}

VERIFY(0x02207144, run02207144);
