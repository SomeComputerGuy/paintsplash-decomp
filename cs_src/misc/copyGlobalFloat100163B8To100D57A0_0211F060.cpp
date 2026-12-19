#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat100163B8To100D57A0_0211F060()
{
    PAINTSPLASH_FUNC(0x0211F060, void);
    g_100D57A0 = g_100163B8.get();
}

VERIFY(0x0211F060, copyGlobalFloat100163B8To100D57A0_0211F060);
