#include "paintsplash.h"

static void copyGlobalFloat10028440To10125ED0_022305FC()
{
    PAINTSPLASH_FUNC(0x022305FC, void);
    *gabi::at<be<f32>>(0x10125ED0u) = *gabi::at<be<f32>>(0x10028440u);
}

VERIFY(0x022305FC, copyGlobalFloat10028440To10125ED0_022305FC);
