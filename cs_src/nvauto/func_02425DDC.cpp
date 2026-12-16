#include "paintsplash.h"

static s32 func_02425DDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02425DDC, s32, arg0);
    if (gabi::load<f32>(arg0 + 4) < gabi::load<f32>(arg0 + 8) || gabi::load<f32>(arg0 + 0x1C) < gabi::load<f32>(arg0 + 0x20) || gabi::load<f32>(arg0 + 0x34) < gabi::load<f32>(arg0 + 0x38) || gabi::load<f32>(arg0 + 0x7C) < gabi::load<f32>(arg0 + 0x80) || gabi::load<f32>(arg0 + 0x94) < gabi::load<f32>(arg0 + 0x98)) {
        return 1;
    }
    return 0;
}

VERIFY(0x02425DDC, func_02425DDC);
