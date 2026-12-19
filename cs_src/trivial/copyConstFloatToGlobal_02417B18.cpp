#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_02417B18()
{
    PAINTSPLASH_FUNC(0x02417B18, void);
    g_10130FC0 = g_100442B8.get();
}

VERIFY(0x02417B18, copyConstFloatToGlobal_02417B18);
