#include "paintsplash.h"

static f32 getFloat1004768C_0243C0DC()
{
    PAINTSPLASH_FUNC(0x0243C0DC, f32);
    return *gabi::at<be<f32>>(0x1004768Cu);
}

VERIFY(0x0243C0DC, getFloat1004768C_0243C0DC);
