#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_02402F70()
{
    PAINTSPLASH_FUNC(0x02402F70, void);
    g_101306D4 = g_1004367C.get();
}

VERIFY(0x02402F70, copyGlobalFloat_02402F70);
