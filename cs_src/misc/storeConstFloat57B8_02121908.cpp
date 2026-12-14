#include "paintsplash.h"

static void storeConstFloat57B8_02121908()
{
    PAINTSPLASH_FUNC(0x02121908, void);
    *gabi::at<be<f32>>(0x100D57B8) = *gabi::at<be<f32>>(0x10016748);
}

VERIFY(0x02121908, storeConstFloat57B8_02121908);
