#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_0224FEAC()
{
    PAINTSPLASH_FUNC(0x0224FEAC, void);
    g_10125F70 = g_10029EAC.get();
}

VERIFY(0x0224FEAC, copyConstFloatToGlobal_0224FEAC);
