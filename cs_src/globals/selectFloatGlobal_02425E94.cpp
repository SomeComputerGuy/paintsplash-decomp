#include "paintsplash.h"

static f32 selectFloatGlobal_02425E94(u32 argument)
{
    PAINTSPLASH_FUNC(0x02425E94, f32, argument);
    if (argument != 0) return *gabi::at<be<f32>>(0x100465A4u);
    return *gabi::at<be<f32>>(0x100465A0u);
}

VERIFY(0x02425E94, selectFloatGlobal_02425E94);
