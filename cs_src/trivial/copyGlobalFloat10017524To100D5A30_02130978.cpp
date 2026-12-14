#include "paintsplash.h"

static void copyGlobalFloat10017524To100D5A30_02130978()
{
    PAINTSPLASH_FUNC(0x02130978, void);
    *gabi::at<be<f32>>(0x100D5A30u) = *gabi::at<be<f32>>(0x10017524u);
}

VERIFY(0x02130978, copyGlobalFloat10017524To100D5A30_02130978);
