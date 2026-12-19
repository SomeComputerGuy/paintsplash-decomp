#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat10046BC4To10131024_02431538()
{
    PAINTSPLASH_FUNC(0x02431538, void);
    g_10131024 = g_10046BC4.get();
}

VERIFY(0x02431538, copyGlobalFloat10046BC4To10131024_02431538);
