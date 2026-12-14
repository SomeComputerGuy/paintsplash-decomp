#include "paintsplash.h"

static void copyGlobalFloat10028F10To10125F64_0224B418()
{
    PAINTSPLASH_FUNC(0x0224B418, void);
    *gabi::at<be<f32>>(0x10125F64u) = *gabi::at<be<f32>>(0x10028F10u);
}

VERIFY(0x0224B418, copyGlobalFloat10028F10To10125F64_0224B418);
