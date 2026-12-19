#include "paintsplash.h"
#include "g_globals.h"

static u32 bridgeArchive_02257B64()
{
    PAINTSPLASH_FUNC(0x02257B64, u32);
    u32 manager = g_100B5EF4.get();
    if (manager == 0)
        return 0;
    return gabi::call<u32>(0x022D9420, manager);
}

VERIFY(0x02257B64, bridgeArchive_02257B64);
