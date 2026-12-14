#include "paintsplash.h"

static f32 getGlobalFloat1004768C0243C100()
{
    PAINTSPLASH_FUNC(0x0243C100, f32);
    return gabi::load<f32>(0x1004768C);
}
VERIFY(0x0243C100, getGlobalFloat1004768C0243C100);
