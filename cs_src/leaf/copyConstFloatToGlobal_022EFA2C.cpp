#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022EFA2C()
{
    PAINTSPLASH_FUNC(0x022EFA2C, void);
    g_10129CC0 = g_100345BC.get();
}

VERIFY(0x022EFA2C, copyConstFloatToGlobal_022EFA2C);
