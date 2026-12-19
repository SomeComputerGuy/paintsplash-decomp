#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022C91BC()
{
    PAINTSPLASH_FUNC(0x022C91BC, void);
    g_10126478 = g_10031964.get();
}

VERIFY(0x022C91BC, copyConstFloatToGlobal_022C91BC);
