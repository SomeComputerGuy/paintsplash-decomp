#include "paintsplash.h"
#include "g_globals.h"

static void storeGlobalToGlobal025ABDB0()
{
    PAINTSPLASH_FUNC(0x025ABDB0, void);
    g_10165CB0 = g_1008795C.get();
}

VERIFY(0x025ABDB0, storeGlobalToGlobal025ABDB0);
