#include "paintsplash.h"

static void copyGlobalFloat1001B9B8To100D5B70_0215F6EC()
{
    PAINTSPLASH_FUNC(0x0215F6EC, void);
    *gabi::at<be<f32>>(0x100D5B70u) = *gabi::at<be<f32>>(0x1001B9B8u);
}

VERIFY(0x0215F6EC, copyGlobalFloat1001B9B8To100D5B70_0215F6EC);
