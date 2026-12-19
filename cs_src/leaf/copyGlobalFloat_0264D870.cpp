#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_0264D870()
{
    PAINTSPLASH_FUNC(0x0264D870, void);
    g_10166A98 = g_10093E24.get();
}

VERIFY(0x0264D870, copyGlobalFloat_0264D870);
