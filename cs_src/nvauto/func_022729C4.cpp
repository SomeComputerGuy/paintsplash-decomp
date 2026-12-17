#include "paintsplash.h"

static s32 func_022729C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022729C4, s32, arg0);
    f32 temp_f0;

    temp_f0 = gabi::load<f32>(0x1002ABC0u);
    if (gabi::load<f32>(arg0) != temp_f0 || gabi::load<f32>(arg0 + 4) != temp_f0 || gabi::load<f32>(arg0 + 8) != temp_f0 || gabi::load<f32>(arg0 + 0xC) != temp_f0 || gabi::load<f32>(arg0 + 0x10) != temp_f0 || gabi::load<f32>(arg0 + 0x14) != temp_f0 || gabi::load<f32>(arg0 + 0x18) != temp_f0 || gabi::load<f32>(arg0 + 0x1C) != temp_f0 || gabi::load<f32>(arg0 + 0x20) != temp_f0 || gabi::load<f32>(arg0 + 0x24) != temp_f0 || gabi::load<f32>(arg0 + 0x28) != temp_f0 || gabi::load<f32>(arg0 + 0x2C) != temp_f0) {
        return 0;
    }
    return 1;
}

VERIFY(0x022729C4, func_022729C4);
