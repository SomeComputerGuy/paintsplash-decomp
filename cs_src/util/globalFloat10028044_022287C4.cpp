#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobalFloat10028044_022287C4()
{
    PAINTSPLASH_FUNC(0x022287C4, f32);
    return g_10028044.get();
}

VERIFY(0x022287C4, getGlobalFloat10028044_022287C4);
