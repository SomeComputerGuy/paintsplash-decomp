#include "paintsplash.h"

static void initGlobalFlags_02704720()
{
    PAINTSPLASH_FUNC(0x02704720, void);
    if (gabi::load<u32>(0x100D25D0u) != 0u) return;
    gabi::store<u32>(0x100D25D0u, 1u);
    gabi::store<u32>(0x100D33D0u, 0u);
}

VERIFY(0x02704720, initGlobalFlags_02704720);
