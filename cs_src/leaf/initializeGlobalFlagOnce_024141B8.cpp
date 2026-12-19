#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void initializeGlobalFlagOnce_024141B8()
{
    PAINTSPLASH_FUNC(0x024141B8, void);
    if (g_100D251C.get() != 0) return;
    gabi::store<u32>(0x100D251Cu, 1u);
    gabi::store<u32>(0x100D27E8u, 0u);
}

VERIFY(0x024141B8, initializeGlobalFlagOnce_024141B8);
