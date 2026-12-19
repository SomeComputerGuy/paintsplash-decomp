#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobalFloat1004768C0243C0F4()
{
    PAINTSPLASH_FUNC(0x0243C0F4, f32);
    return g_1004768C.get();
}
VERIFY(0x0243C0F4, getGlobalFloat1004768C0243C0F4);
