#include "paintsplash.h"

static void initializeGlobalCounters_02024068()
{
    PAINTSPLASH_FUNC(0x02024068, void);
    if (gabi::load<u32>(0x100D2280u) == 0u) {
        gabi::store<u32>(0x100D3474u, 0u); gabi::store<u32>(0x100D2280u, 1u);
    }
    if (gabi::load<u32>(0x100D2284u) == 0u) {
        gabi::store<u32>(0x100D3478u, 0u); gabi::store<u32>(0x100D2284u, 1u);
    }
}

VERIFY(0x02024068, initializeGlobalCounters_02024068);
