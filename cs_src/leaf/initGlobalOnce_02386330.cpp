#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void initGlobalOnce_02386330()
{
    PAINTSPLASH_FUNC(0x02386330, void);
    if (g_100D251C.get() == 0)
    {
        gabi::store<u32>(0x100D251Cu, 1u);
        gabi::store<u32>(0x100D27E8u, 0u);
    }
}

VERIFY(0x02386330, initGlobalOnce_02386330);
