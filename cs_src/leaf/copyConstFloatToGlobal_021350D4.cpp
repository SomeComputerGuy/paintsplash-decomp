#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_021350D4()
{
    PAINTSPLASH_FUNC(0x021350D4, void);
    g_100D5A68 = g_10017C58.get();
}

VERIFY(0x021350D4, copyConstFloatToGlobal_021350D4);
