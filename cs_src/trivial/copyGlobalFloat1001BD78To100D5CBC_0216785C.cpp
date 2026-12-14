#include "paintsplash.h"

static void copyGlobalFloat1001BD78To100D5CBC_0216785C()
{
    PAINTSPLASH_FUNC(0x0216785C, void);
    *gabi::at<be<f32>>(0x100D5CBCu) = *gabi::at<be<f32>>(0x1001BD78u);
}

VERIFY(0x0216785C, copyGlobalFloat1001BD78To100D5CBC_0216785C);
