#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_02130E50()
{
    PAINTSPLASH_FUNC(0x02130E50, void);
    g_100D5A38 = g_1001761C.get();
}

VERIFY(0x02130E50, copyConstFloatToGlobal_02130E50);
