#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022D4774()
{
    PAINTSPLASH_FUNC(0x022D4774, void);
    g_101264C8 = g_10032894.get();
}

VERIFY(0x022D4774, copyConstFloatToGlobal_022D4774);
