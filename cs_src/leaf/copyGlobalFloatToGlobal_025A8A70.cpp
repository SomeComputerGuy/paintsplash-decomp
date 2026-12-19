#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloatToGlobal_025A8A70()
{
    PAINTSPLASH_FUNC(0x025A8A70, void);
    g_10165CAC = g_100876C4.get();
}

VERIFY(0x025A8A70, copyGlobalFloatToGlobal_025A8A70);
