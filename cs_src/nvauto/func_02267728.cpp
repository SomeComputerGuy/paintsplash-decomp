#include "paintsplash.h"

static f32 func_02267728(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02267728, f32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x92C);
    if (temp_r3 == 0) {
        return gabi::load<f32>(0x1002A628u);
    }
    return gabi::load<f32>(gabi::call<s32>(0x02258F3C, temp_r3));
}

VERIFY(0x02267728, func_02267728);
