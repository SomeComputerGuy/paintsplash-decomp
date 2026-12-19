#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobalFloat_0223D958()
{
    PAINTSPLASH_FUNC(0x0223D958, f32);
    return g_10028BA0.get();
}

VERIFY(0x0223D958, getGlobalFloat_0223D958);
