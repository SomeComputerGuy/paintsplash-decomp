#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022D9F8C()
{
    PAINTSPLASH_FUNC(0x022D9F8C, void);
    g_101264D4 = g_10032EE4.get();
}

VERIFY(0x022D9F8C, copyConstFloatToGlobal_022D9F8C);
