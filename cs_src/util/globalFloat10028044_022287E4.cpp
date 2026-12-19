#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobalFloat10028044_022287E4()
{
    PAINTSPLASH_FUNC(0x022287E4, f32);
    return g_10028044.get();
}

VERIFY(0x022287E4, getGlobalFloat10028044_022287E4);
