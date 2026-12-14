#include "paintsplash.h"

static void copyGlobalFloat100250C8To100D87A0_02224574()
{
    PAINTSPLASH_FUNC(0x02224574, void);
    *gabi::at<be<f32>>(0x100D87A0u) = *gabi::at<be<f32>>(0x100250C8u);
}

VERIFY(0x02224574, copyGlobalFloat100250C8To100D87A0_02224574);
