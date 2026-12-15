#include "paintsplash.h"

static f32 selectFloatGlobal_02425E3C(u32 argument)
{
    PAINTSPLASH_FUNC(0x02425E3C, f32, argument);
    if (argument != 0) return *gabi::at<be<f32>>(0x1004659Cu);
    return *gabi::at<be<f32>>(0x10046598u);
}

VERIFY(0x02425E3C, selectFloatGlobal_02425E3C);
