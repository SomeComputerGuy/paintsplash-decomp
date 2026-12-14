#include "paintsplash.h"

static void storeConstFloat57CC_02123858()
{
    PAINTSPLASH_FUNC(0x02123858, void);
    *gabi::at<be<f32>>(0x100D57CC) = *gabi::at<be<f32>>(0x10016A1C);
}

VERIFY(0x02123858, storeConstFloat57CC_02123858);
