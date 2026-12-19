#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat022540D0()
{
    PAINTSPLASH_FUNC(0x022540D0, void);
    g_10125F74 = g_1002A034.get();
}

VERIFY(0x022540D0, copyGlobalFloat022540D0);
