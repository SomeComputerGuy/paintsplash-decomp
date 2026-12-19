#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_0260AFA0()
{
    PAINTSPLASH_FUNC(0x0260AFA0, void);
    g_1016697C = g_1008E440.get();
}

VERIFY(0x0260AFA0, copyGlobalFloat_0260AFA0);
