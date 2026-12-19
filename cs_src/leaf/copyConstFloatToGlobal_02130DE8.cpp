#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_02130DE8()
{
    PAINTSPLASH_FUNC(0x02130DE8, void);
    g_100D5A34 = g_100175D0.get();
}

VERIFY(0x02130DE8, copyConstFloatToGlobal_02130DE8);
