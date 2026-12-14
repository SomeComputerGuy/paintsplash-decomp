#include "paintsplash.h"

static void storeConstFloat57BC_02121F7C()
{
    PAINTSPLASH_FUNC(0x02121F7C, void);
    *gabi::at<be<f32>>(0x100D57BC) = *gabi::at<be<f32>>(0x100167E8);
}

VERIFY(0x02121F7C, storeConstFloat57BC_02121F7C);
