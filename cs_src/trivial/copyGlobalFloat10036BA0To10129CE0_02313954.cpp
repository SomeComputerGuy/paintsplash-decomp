#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat10036BA0To10129CE0_02313954()
{
    PAINTSPLASH_FUNC(0x02313954, void);
    g_10129CE0 = g_10036BA0.get();
}

VERIFY(0x02313954, copyGlobalFloat10036BA0To10129CE0_02313954);
