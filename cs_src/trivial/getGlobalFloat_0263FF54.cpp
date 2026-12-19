#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobalFloat_0263FF54()
{
    PAINTSPLASH_FUNC(0x0263FF54, f32);
    return g_10093328.get();
}

VERIFY(0x0263FF54, getGlobalFloat_0263FF54);
