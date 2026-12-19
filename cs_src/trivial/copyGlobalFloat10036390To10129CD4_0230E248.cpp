#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat10036390To10129CD4_0230E248()
{
    PAINTSPLASH_FUNC(0x0230E248, void);
    g_10129CD4 = g_10036390.get();
}

VERIFY(0x0230E248, copyGlobalFloat10036390To10129CD4_0230E248);
