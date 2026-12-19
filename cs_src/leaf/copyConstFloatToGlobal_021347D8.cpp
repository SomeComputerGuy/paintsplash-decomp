#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_021347D8()
{
    PAINTSPLASH_FUNC(0x021347D8, void);
    g_100D5A64 = g_10017C0C.get();
}

VERIFY(0x021347D8, copyConstFloatToGlobal_021347D8);
