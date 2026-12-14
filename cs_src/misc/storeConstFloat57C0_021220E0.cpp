#include "paintsplash.h"

static void storeConstFloat57C0_021220E0()
{
    PAINTSPLASH_FUNC(0x021220E0, void);
    *gabi::at<be<f32>>(0x100D57C0) = *gabi::at<be<f32>>(0x1001686C);
}

VERIFY(0x021220E0, storeConstFloat57C0_021220E0);
