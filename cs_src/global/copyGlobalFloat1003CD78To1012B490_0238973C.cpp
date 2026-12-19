#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat1003CD78To1012B490_0238973C()
{
    PAINTSPLASH_FUNC(0x0238973C, void);
    g_1012B490 = g_1003CD78.get();
}

VERIFY(0x0238973C, copyGlobalFloat1003CD78To1012B490_0238973C);
