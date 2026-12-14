#include "paintsplash.h"

static f32 getFloat1002E34C_022B0434()
{
    PAINTSPLASH_FUNC(0x022B0434, f32);
    return *gabi::at<be<f32>>(0x1002E34C);
}

VERIFY(0x022B0434, getFloat1002E34C_022B0434);
