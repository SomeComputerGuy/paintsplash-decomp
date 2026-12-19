#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_02178304()
{
    PAINTSPLASH_FUNC(0x02178304, void);
    g_100D6A4C = g_1001CE08.get();
}

VERIFY(0x02178304, copyConstFloatToGlobal_02178304);
