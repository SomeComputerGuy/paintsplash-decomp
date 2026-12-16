#include "paintsplash.h"

static f32 func_0226995C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226995C, f32, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0 + 4);
    return (f32)(f64)gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x8C), temp_r3) * gabi::load<f32>(0x1002A80Cu);
}

VERIFY(0x0226995C, func_0226995C);
