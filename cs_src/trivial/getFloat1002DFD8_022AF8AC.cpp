#include "paintsplash.h"

static f32 getFloat1002DFD8_022AF8AC()
{
    PAINTSPLASH_FUNC(0x022AF8AC, f32);
    return *gabi::at<be<f32>>(0x1002DFD8);
}

VERIFY(0x022AF8AC, getFloat1002DFD8_022AF8AC);
