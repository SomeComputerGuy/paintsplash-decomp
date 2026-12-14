#include "paintsplash.h"

static void storeConstFloat57B4_021215A4()
{
    PAINTSPLASH_FUNC(0x021215A4, void);
    *gabi::at<be<f32>>(0x100D57B4) = *gabi::at<be<f32>>(0x100166B0);
}

VERIFY(0x021215A4, storeConstFloat57B4_021215A4);
