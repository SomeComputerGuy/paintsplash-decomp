#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat100364A0To10129CD8_0230EE54()
{
    PAINTSPLASH_FUNC(0x0230EE54, void);
    g_10129CD8 = g_100364A0.get();
}

VERIFY(0x0230EE54, copyGlobalFloat100364A0To10129CD8_0230EE54);
