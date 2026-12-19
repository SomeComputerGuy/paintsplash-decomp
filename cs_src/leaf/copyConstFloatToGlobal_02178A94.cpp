#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_02178A94()
{
    PAINTSPLASH_FUNC(0x02178A94, void);
    g_100D6A58 = g_1001CF94.get();
}

VERIFY(0x02178A94, copyConstFloatToGlobal_02178A94);
