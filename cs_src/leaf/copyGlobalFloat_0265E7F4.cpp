#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat_0265E7F4()
{
    PAINTSPLASH_FUNC(0x0265E7F4, void);
    g_10166B8C = g_1009506C.get();
}

VERIFY(0x0265E7F4, copyGlobalFloat_0265E7F4);
