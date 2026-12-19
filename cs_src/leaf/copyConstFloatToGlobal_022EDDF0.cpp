#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022EDDF0()
{
    PAINTSPLASH_FUNC(0x022EDDF0, void);
    g_101264F4 = g_100342C8.get();
}

VERIFY(0x022EDDF0, copyConstFloatToGlobal_022EDDF0);
