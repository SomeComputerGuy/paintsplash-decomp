#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022DA3A0()
{
    PAINTSPLASH_FUNC(0x022DA3A0, void);
    g_101264D8 = g_10033008.get();
}

VERIFY(0x022DA3A0, copyConstFloatToGlobal_022DA3A0);
