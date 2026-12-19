#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022FAFD0()
{
    PAINTSPLASH_FUNC(0x022FAFD0, void);
    g_10129CC4 = g_10035050.get();
}

VERIFY(0x022FAFD0, copyConstFloatToGlobal_022FAFD0);
