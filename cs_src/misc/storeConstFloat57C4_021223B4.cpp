#include "paintsplash.h"

static void storeConstFloat57C4_021223B4()
{
    PAINTSPLASH_FUNC(0x021223B4, void);
    *gabi::at<be<f32>>(0x100D57C4) = *gabi::at<be<f32>>(0x10016900);
}

VERIFY(0x021223B4, storeConstFloat57C4_021223B4);
