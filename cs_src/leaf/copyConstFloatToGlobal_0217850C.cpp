#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_0217850C()
{
    PAINTSPLASH_FUNC(0x0217850C, void);
    g_100D6A50 = g_1001CEAC.get();
}

VERIFY(0x0217850C, copyConstFloatToGlobal_0217850C);
