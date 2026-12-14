#include "paintsplash.h"

static void storeConstFloat57AC_0211FDF4()
{
    PAINTSPLASH_FUNC(0x0211FDF4, void);
    *gabi::at<be<f32>>(0x100D57AC) = *gabi::at<be<f32>>(0x10016508);
}

VERIFY(0x0211FDF4, storeConstFloat57AC_0211FDF4);
