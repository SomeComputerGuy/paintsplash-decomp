#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_02198F40()
{
    PAINTSPLASH_FUNC(0x02198F40, void);
    g_100D6AB4 = g_1001FA7C.get();
}

VERIFY(0x02198F40, copyConstFloatToGlobal_02198F40);
