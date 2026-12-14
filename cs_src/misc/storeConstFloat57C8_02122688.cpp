#include "paintsplash.h"

static void storeConstFloat57C8_02122688()
{
    PAINTSPLASH_FUNC(0x02122688, void);
    *gabi::at<be<f32>>(0x100D57C8) = *gabi::at<be<f32>>(0x10016998);
}

VERIFY(0x02122688, storeConstFloat57C8_02122688);
