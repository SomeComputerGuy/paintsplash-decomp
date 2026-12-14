#include "paintsplash.h"

static void storeConstFloat57B0_02121288()
{
    PAINTSPLASH_FUNC(0x02121288, void);
    *gabi::at<be<f32>>(0x100D57B0) = *gabi::at<be<f32>>(0x1001661C);
}

VERIFY(0x02121288, storeConstFloat57B0_02121288);
