#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_025A00D8()
{
    PAINTSPLASH_FUNC(0x025A00D8, void);
    g_10165B38 = g_1009D364.get();
}

VERIFY(0x025A00D8, copyGlobalFloat_025A00D8);
