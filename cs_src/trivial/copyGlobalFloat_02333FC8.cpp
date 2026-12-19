#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_02333FC8()
{
    PAINTSPLASH_FUNC(0x02333FC8, void);
    g_1012A58C = g_100384A0.get();
}

VERIFY(0x02333FC8, copyGlobalFloat_02333FC8);
