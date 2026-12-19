#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobal1004768C_0243C0E8()
{
    PAINTSPLASH_FUNC(0x0243C0E8, f32);
    return g_1004768C.get();
}
VERIFY(0x0243C0E8, getGlobal1004768C_0243C0E8);
