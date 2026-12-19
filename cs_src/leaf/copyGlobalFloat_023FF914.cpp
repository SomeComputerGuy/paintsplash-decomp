#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_023FF914()
{
    PAINTSPLASH_FUNC(0x023FF914, void);
    g_101306D0 = g_10043600.get();
}

VERIFY(0x023FF914, copyGlobalFloat_023FF914);
