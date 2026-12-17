#include "paintsplash.h"

static u8 func_02110AA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02110AA8, u8, arg0);
    f32 temp_f0;
    f32 temp_f13;
    u8 var_r0;

    temp_f0 = gabi::load<f32>(0x1001395Cu); var_r0 = 0u;
    if (gabi::load<f32>(arg0) == temp_f0) {
        temp_f13 = gabi::load<f32>(0x100154C4u);
        if (gabi::load<f32>(arg0 + 4) == temp_f13 && gabi::load<f32>(arg0 + 8) == temp_f13 && gabi::load<f32>(arg0 + 0xC) == temp_f13 && gabi::load<f32>(arg0 + 0x10) == temp_f0 && gabi::load<f32>(arg0 + 0x14) == temp_f13) {
            var_r0 = 1u;
        }
    }
    return var_r0;
}

VERIFY(0x02110AA8, func_02110AA8);
