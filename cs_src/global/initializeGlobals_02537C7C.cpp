#include "paintsplash.h"

static void initializeGlobals_02537C7C()
{
    PAINTSPLASH_FUNC(0x02537C7C, void);
    gabi::store<u32>(0x10154428u, 0u);
    gabi::store<u32>(0x10154428u + 4u, 0u);
    u32 source = gabi::load<u32>(0x100B5F30u);
    gabi::store<u32>(0x10154428u + 8u, gabi::load<u32>(source + 0x98u));
    gabi::store<u32>(0x10154428u + 12u, gabi::load<u32>(source + 0x9Cu));
    gabi::store<u32>(0x10154428u + 16u, 0u);
    gabi::store<u32>(0x10154428u + 20u, 0u);
}

VERIFY(0x02537C7C, initializeGlobals_02537C7C);
