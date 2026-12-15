#include "paintsplash.h"

static u32 initGlobalTableOnce_023D3F68(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x023D3F68, u32, selfAddr);
    if (gabi::load<u32>(0x100D2994u) == 0) {
        gabi::store<u32>(0x100D2994u, 1u);
        gabi::call<void>(0x023DA134, 0x100D2998u);
        gabi::call<void>(0x0274626C, 0x100B5498u);
    }
    return gabi::call<u32>(0x023DA304, 0x100D2998u, selfAddr, 4u);
}

VERIFY(0x023D3F68, initGlobalTableOnce_023D3F68);
