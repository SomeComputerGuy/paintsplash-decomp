#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat10037314ToGlobal1012A0B4_0231A218()
{
    PAINTSPLASH_FUNC(0x0231A218, void);
    g_1012A0B4 = g_10037314.get();
}

VERIFY(0x0231A218, copyGlobalFloat10037314ToGlobal1012A0B4_0231A218);
