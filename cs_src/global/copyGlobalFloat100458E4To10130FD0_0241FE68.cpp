#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat100458E4To10130FD0_0241FE68()
{
    PAINTSPLASH_FUNC(0x0241FE68, void);
    g_10130FD0 = g_100458E4.get();
}

VERIFY(0x0241FE68, copyGlobalFloat100458E4To10130FD0_0241FE68);
