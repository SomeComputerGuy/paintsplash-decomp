#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_022C8330()
{
    PAINTSPLASH_FUNC(0x022C8330, void);
    g_10126274 = g_10031338.get();
}

VERIFY(0x022C8330, copyConstFloatToGlobal_022C8330);
