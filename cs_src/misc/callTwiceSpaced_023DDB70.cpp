#include "paintsplash.h"

static void callTwiceSpaced_023DDB70(u32 base)
{
    PAINTSPLASH_FUNC(0x023DDB70, void, base);
    u32 address = base + 0x45F4DCu;
    for (u32 i = 0u; i < 2u; i++) {
        gabi::call<void>(0x023D9FE4, address);
        address += 0x159C4u;
    }
}

VERIFY(0x023DDB70, callTwiceSpaced_023DDB70);
