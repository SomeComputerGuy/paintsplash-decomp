#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022E6B00()
{
    PAINTSPLASH_FUNC(0x022E6B00, void);
    g_101264F0 = g_10034088.get();
}

VERIFY(0x022E6B00, copyConstFloatToGlobal_022E6B00);
