#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022E50E8()
{
    PAINTSPLASH_FUNC(0x022E50E8, void);
    g_101264E8 = g_10033C8C.get();
}

VERIFY(0x022E50E8, copyConstFloatToGlobal_022E50E8);
