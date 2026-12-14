#include "paintsplash.h"

static void storeConstFloat57A8_0211FB20()
{
    PAINTSPLASH_FUNC(0x0211FB20, void);
    *gabi::at<be<f32>>(0x100D57A8) = *gabi::at<be<f32>>(0x10016470);
}

VERIFY(0x0211FB20, storeConstFloat57A8_0211FB20);
