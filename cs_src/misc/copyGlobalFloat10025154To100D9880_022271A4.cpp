#include "paintsplash.h"

static void copyGlobalFloat10025154To100D9880_022271A4()
{
    PAINTSPLASH_FUNC(0x022271A4, void);
    *gabi::at<be<f32>>(0x100D9880u) = *gabi::at<be<f32>>(0x10025154u);
}

VERIFY(0x022271A4, copyGlobalFloat10025154To100D9880_022271A4);
