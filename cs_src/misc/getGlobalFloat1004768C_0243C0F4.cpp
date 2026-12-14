#include "paintsplash.h"

static f32 getGlobalFloat1004768C0243C0F4()
{
    PAINTSPLASH_FUNC(0x0243C0F4, f32);
    return gabi::load<f32>(0x1004768C);
}
VERIFY(0x0243C0F4, getGlobalFloat1004768C0243C0F4);
