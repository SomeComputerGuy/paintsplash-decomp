#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloat1004746CTo1013102C_02438A70()
{
    PAINTSPLASH_FUNC(0x02438A70, void);
    g_1013102C = g_1004746C.get();
}

VERIFY(0x02438A70, copyGlobalFloat1004746CTo1013102C_02438A70);
