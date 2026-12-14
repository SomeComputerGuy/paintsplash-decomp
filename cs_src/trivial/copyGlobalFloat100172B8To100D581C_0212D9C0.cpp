#include "paintsplash.h"

static void copyGlobalFloat100172B8To100D581C_0212D9C0()
{
    PAINTSPLASH_FUNC(0x0212D9C0, void);
    *gabi::at<be<f32>>(0x100D581Cu) = *gabi::at<be<f32>>(0x100172B8u);
}

VERIFY(0x0212D9C0, copyGlobalFloat100172B8To100D581C_0212D9C0);
