#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobalFloat022E1E20()
{
    PAINTSPLASH_FUNC(0x022E1E20, f32);
    return g_10033838.get();
}
VERIFY(0x022E1E20, getGlobalFloat022E1E20);
