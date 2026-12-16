#include "paintsplash.h"

static u32 callChain_02366E28(u32 self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366E28, u32, self, value);
    u32 current = self;
    current = gabi::call<u32>(0x02366B2C, current, value);
    current = gabi::call<u32>(0x02366B64, current, value);
    current = gabi::call<u32>(0x02366BAC, current, value);
    current = gabi::call<u32>(0x02366BF4, current, value);
    current = gabi::call<u32>(0x02366C3C, current, value);
    current = gabi::call<u32>(0x02366C74, current, value);
    current = gabi::call<u32>(0x02366C98, current, value);
    current = gabi::call<u32>(0x02366CE0, current, value);
    current = gabi::call<u32>(0x02366D18, current, value);
    current = gabi::call<u32>(0x02366D3C, current, value);
    current = gabi::call<u32>(0x02366D84, current, value);
    current = gabi::call<u32>(0x02366DBC, current, value);
    current = gabi::call<u32>(0x02366E04, current, value);
    return current;
}

VERIFY(0x02366E28, callChain_02366E28);
