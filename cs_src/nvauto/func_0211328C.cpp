#include "paintsplash.h"

static u8 func_0211328C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211328C, u8, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u8 var_r0;

    temp_f13 = gabi::load<f32>(0x1001395Cu); var_r0 = 0u;
    if (gabi::load<f32>(arg0) == temp_f13) {
        temp_f0 = gabi::load<f32>(0x100154C4u);
        if (gabi::load<f32>(arg0 + 4) == temp_f0 && gabi::load<f32>(arg0 + 8) == temp_f0 && gabi::load<f32>(arg0 + 0xC) == temp_f0 && gabi::load<f32>(arg0 + 0x10) == temp_f0 && gabi::load<f32>(arg0 + 0x14) == temp_f13 && gabi::load<f32>(arg0 + 0x18) == temp_f0 && gabi::load<f32>(arg0 + 0x1C) == temp_f0 && gabi::load<f32>(arg0 + 0x20) == temp_f0 && gabi::load<f32>(arg0 + 0x24) == temp_f0 && gabi::load<f32>(arg0 + 0x28) == temp_f13 && gabi::load<f32>(arg0 + 0x2C) == temp_f0 && gabi::load<f32>(arg0 + 0x30) == temp_f0 && gabi::load<f32>(arg0 + 0x34) == temp_f0 && gabi::load<f32>(arg0 + 0x38) == temp_f0 && gabi::load<f32>(arg0 + 0x3C) == temp_f13) {
            var_r0 = 1u;
        }
    }
    return var_r0;
}

VERIFY(0x0211328C, func_0211328C);
