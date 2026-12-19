#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022D945C()
{
    PAINTSPLASH_FUNC(0x022D945C, void);
    g_101264D0 = g_10032C28.get();
}

VERIFY(0x022D945C, copyConstFloatToGlobal_022D945C);
