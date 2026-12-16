#include "paintsplash.h"

static f32 func_023C34F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C34F4, f32, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0 + 0x4C);
    return (f32)(f64)gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x2C), temp_r3) * gabi::load<f32>(arg0 + 0x10);
}

VERIFY(0x023C34F4, func_023C34F4);
