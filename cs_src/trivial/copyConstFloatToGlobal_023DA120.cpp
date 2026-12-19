#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_023DA120()
{
    PAINTSPLASH_FUNC(0x023DA120, void);
    g_1012B51C = g_10041168.get();
}

VERIFY(0x023DA120, copyConstFloatToGlobal_023DA120);
