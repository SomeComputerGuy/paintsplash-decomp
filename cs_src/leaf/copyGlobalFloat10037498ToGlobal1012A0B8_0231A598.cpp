#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat10037498ToGlobal1012A0B8_0231A598()
{
    PAINTSPLASH_FUNC(0x0231A598, void);
    g_1012A0B8 = g_10037498.get();
}

VERIFY(0x0231A598, copyGlobalFloat10037498ToGlobal1012A0B8_0231A598);
