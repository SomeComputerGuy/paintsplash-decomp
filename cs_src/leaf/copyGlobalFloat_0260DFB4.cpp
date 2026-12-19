#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_0260DFB4()
{
    PAINTSPLASH_FUNC(0x0260DFB4, void);
    g_10166980 = g_1008ED1C.get();
}

VERIFY(0x0260DFB4, copyGlobalFloat_0260DFB4);
