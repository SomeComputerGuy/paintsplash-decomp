#include "paintsplash.h"
#include "g_globals.h"

static void copyConstFloatToGlobal_0224F864()
{
    PAINTSPLASH_FUNC(0x0224F864, void);
    g_10125F6C = g_10029E88.get();
}

VERIFY(0x0224F864, copyConstFloatToGlobal_0224F864);
