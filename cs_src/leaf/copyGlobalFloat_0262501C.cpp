#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_0262501C()
{
    PAINTSPLASH_FUNC(0x0262501C, void);
    g_10166994 = g_100914CC.get();
}

VERIFY(0x0262501C, copyGlobalFloat_0262501C);
