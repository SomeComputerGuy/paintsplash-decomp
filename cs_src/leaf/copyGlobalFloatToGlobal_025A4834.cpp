#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloatToGlobal_025A4834()
{
    PAINTSPLASH_FUNC(0x025A4834, void);
    g_10165CA8 = g_10087420.get();
}

VERIFY(0x025A4834, copyGlobalFloatToGlobal_025A4834);
