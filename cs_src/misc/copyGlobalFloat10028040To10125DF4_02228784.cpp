#include "paintsplash.h"

static void copyGlobalFloat10028040To10125DF4_02228784()
{
    PAINTSPLASH_FUNC(0x02228784, void);
    *gabi::at<be<f32>>(0x10125DF4u) = *gabi::at<be<f32>>(0x10028040u);
}

VERIFY(0x02228784, copyGlobalFloat10028040To10125DF4_02228784);
