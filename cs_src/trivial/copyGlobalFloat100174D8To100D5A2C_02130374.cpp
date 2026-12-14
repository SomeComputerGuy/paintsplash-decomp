#include "paintsplash.h"

static void copyGlobalFloat100174D8To100D5A2C_02130374()
{
    PAINTSPLASH_FUNC(0x02130374, void);
    *gabi::at<be<f32>>(0x100D5A2Cu) = *gabi::at<be<f32>>(0x100174D8u);
}

VERIFY(0x02130374, copyGlobalFloat100174D8To100D5A2C_02130374);
