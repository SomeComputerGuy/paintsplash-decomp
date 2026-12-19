#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022C3068()
{
    PAINTSPLASH_FUNC(0x022C3068, void);
    g_10126270 = g_10031040.get();
}

VERIFY(0x022C3068, copyConstFloatToGlobal_022C3068);
