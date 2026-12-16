#include "paintsplash.h"

static u32 bridgeArchive_02257B64()
{
    PAINTSPLASH_FUNC(0x02257B64, u32);
    u32 manager = gabi::load<u32>(0x100B5EF4);
    if (manager == 0)
        return 0;
    return gabi::call<u32>(0x022D9420, manager);
}

VERIFY(0x02257B64, bridgeArchive_02257B64);
