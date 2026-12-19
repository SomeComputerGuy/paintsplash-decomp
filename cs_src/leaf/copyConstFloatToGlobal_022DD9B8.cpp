#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022DD9B8()
{
    PAINTSPLASH_FUNC(0x022DD9B8, void);
    g_101264E0 = g_10033400.get();
}

VERIFY(0x022DD9B8, copyConstFloatToGlobal_022DD9B8);
