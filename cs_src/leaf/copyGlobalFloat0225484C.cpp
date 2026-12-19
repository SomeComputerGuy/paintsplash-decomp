#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat0225484C()
{
    PAINTSPLASH_FUNC(0x0225484C, void);
    g_10125F78 = g_1002A054.get();
}

VERIFY(0x0225484C, copyGlobalFloat0225484C);
