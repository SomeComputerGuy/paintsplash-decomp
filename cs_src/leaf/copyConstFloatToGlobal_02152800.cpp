#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_02152800()
{
    PAINTSPLASH_FUNC(0x02152800, void);
    g_100D5B0C = g_1001AE24.get();
}

VERIFY(0x02152800, copyConstFloatToGlobal_02152800);
