#include "paintsplash.h"

static f32 getFloat10032C2C_022D9500()
{
    PAINTSPLASH_FUNC(0x022D9500, f32);
    return *gabi::at<be<f32>>(0x10032C2Cu);
}

VERIFY(0x022D9500, getFloat10032C2C_022D9500);
