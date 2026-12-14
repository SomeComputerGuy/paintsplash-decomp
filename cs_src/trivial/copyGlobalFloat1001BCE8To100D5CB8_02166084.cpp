#include "paintsplash.h"

static void copyGlobalFloat1001BCE8To100D5CB8_02166084()
{
    PAINTSPLASH_FUNC(0x02166084, void);
    *gabi::at<be<f32>>(0x100D5CB8u) = *gabi::at<be<f32>>(0x1001BCE8u);
}

VERIFY(0x02166084, copyGlobalFloat1001BCE8To100D5CB8_02166084);
