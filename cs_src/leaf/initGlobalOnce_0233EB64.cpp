#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void initGlobalOnce_0233EB64()
{
    PAINTSPLASH_FUNC(0x0233EB64, void);
    if (g_100D251C.get() == 0)
    {
        gabi::store<u32>(0x100D251Cu, 1u);
        gabi::store<u32>(0x100D27E8u, 0u);
    }
}

VERIFY(0x0233EB64, initGlobalOnce_0233EB64);
