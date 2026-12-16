#include "paintsplash.h"

static u32 buildAndRegister_025E1AFC(u32 self)
{
    PAINTSPLASH_FUNC(0x025E1AFC, u32, self);
    u32 first = gabi::call<u32>(0x025E1A90, self);
    u32 second = gabi::call<u32>(0x025E18F0, first);
    gabi::call<void>(0x02747AE0, 0x10166608u, 0x10089FFCu, first, second);
    return 0x10166608u;
}

VERIFY(0x025E1AFC, buildAndRegister_025E1AFC);
