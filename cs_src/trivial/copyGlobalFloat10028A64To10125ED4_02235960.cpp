#include "paintsplash.h"

static void copyGlobalFloat10028A64To10125ED4_02235960()
{
    PAINTSPLASH_FUNC(0x02235960, void);
    *gabi::at<be<f32>>(0x10125ED4u) = *gabi::at<be<f32>>(0x10028A64u);
}

VERIFY(0x02235960, copyGlobalFloat10028A64To10125ED4_02235960);
