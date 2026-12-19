#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobalFloat1004768C0243C100()
{
    PAINTSPLASH_FUNC(0x0243C100, f32);
    return g_1004768C.get();
}
VERIFY(0x0243C100, getGlobalFloat1004768C0243C100);
