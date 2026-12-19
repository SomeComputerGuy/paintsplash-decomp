#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022D6F30()
{
    PAINTSPLASH_FUNC(0x022D6F30, void);
    g_101264CC = g_10032A28.get();
}

VERIFY(0x022D6F30, copyConstFloatToGlobal_022D6F30);
