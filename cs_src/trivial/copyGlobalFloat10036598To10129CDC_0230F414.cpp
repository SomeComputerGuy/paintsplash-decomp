#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat10036598To10129CDC_0230F414()
{
    PAINTSPLASH_FUNC(0x0230F414, void);
    g_10129CDC = g_10036598.get();
}

VERIFY(0x0230F414, copyGlobalFloat10036598To10129CDC_0230F414);
