#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022E6830()
{
    PAINTSPLASH_FUNC(0x022E6830, void);
    g_101264EC = g_10034084.get();
}

VERIFY(0x022E6830, copyConstFloatToGlobal_022E6830);
