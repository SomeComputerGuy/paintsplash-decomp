#include "paintsplash.h"
#include "g_globals.h"

static u32 initGlobalTableOnce_023D3EF8(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x023D3EF8, u32, selfAddr);
    if (g_100D2994.get() == 0) {
        g_100D2994 = 1u;
        gabi::call<void>(0x023DA134, 0x100D2998u);
        gabi::call<void>(0x0274626C, 0x100B5498u);
    }
    return gabi::call<u32>(0x023DA304, 0x100D2998u, selfAddr, 4u);
}

VERIFY(0x023D3EF8, initGlobalTableOnce_023D3EF8);
