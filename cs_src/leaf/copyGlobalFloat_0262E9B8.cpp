#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_0262E9B8()
{
    PAINTSPLASH_FUNC(0x0262E9B8, void);
    g_101669C4 = g_100924B4.get();
}

VERIFY(0x0262E9B8, copyGlobalFloat_0262E9B8);
