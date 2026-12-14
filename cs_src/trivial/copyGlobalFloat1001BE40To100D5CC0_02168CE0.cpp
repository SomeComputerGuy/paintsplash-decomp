#include "paintsplash.h"

static void copyGlobalFloat1001BE40To100D5CC0_02168CE0()
{
    PAINTSPLASH_FUNC(0x02168CE0, void);
    *gabi::at<be<f32>>(0x100D5CC0u) = *gabi::at<be<f32>>(0x1001BE40u);
}

VERIFY(0x02168CE0, copyGlobalFloat1001BE40To100D5CC0_02168CE0);
