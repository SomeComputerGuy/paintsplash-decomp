#include "paintsplash.h"

static void copyGlobalFloat10028B50To10125EE4_0223C130()
{
    PAINTSPLASH_FUNC(0x0223C130, void);
    *gabi::at<be<f32>>(0x10125EE4u) = *gabi::at<be<f32>>(0x10028B50u);
}

VERIFY(0x0223C130, copyGlobalFloat10028B50To10125EE4_0223C130);
