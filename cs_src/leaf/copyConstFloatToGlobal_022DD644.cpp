#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022DD644()
{
    PAINTSPLASH_FUNC(0x022DD644, void);
    g_101264DC = g_10033190.get();
}

VERIFY(0x022DD644, copyConstFloatToGlobal_022DD644);
