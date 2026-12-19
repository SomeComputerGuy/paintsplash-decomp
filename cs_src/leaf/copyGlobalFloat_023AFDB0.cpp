#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_023AFDB0()
{
    PAINTSPLASH_FUNC(0x023AFDB0, void);
    g_1012B4A0 = g_1003F378.get();
}

VERIFY(0x023AFDB0, copyGlobalFloat_023AFDB0);
