#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_021789A0()
{
    PAINTSPLASH_FUNC(0x021789A0, void);
    g_100D6A54 = g_1001CF08.get();
}

VERIFY(0x021789A0, copyConstFloatToGlobal_021789A0);
