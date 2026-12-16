#include "paintsplash.h"

static void func_023B86C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023B86C4, void, arg0, arg1);
    f32 temp_f0;

    temp_f0 = gabi::load<f32>(0x1003F68Cu);
    gabi::store<f32>(arg0, gabi::load<f32>(arg1));
    gabi::store<f32>(arg0 + 0xC, temp_f0);
    gabi::store<f32>(arg0 + 0x10, temp_f0);
    gabi::store<f32>(arg0 + 4, temp_f0);
    gabi::store<f32>(arg0 + 8, temp_f0);
    gabi::store<f32>(arg0 + 0x24, temp_f0);
    gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(arg1 + 4));
    gabi::store<f32>(arg0 + 0x20, temp_f0);
    gabi::store<f32>(arg0 + 0x18, temp_f0);
    gabi::store<f32>(arg0 + 0x1C, temp_f0);
    gabi::store<f32>(arg0 + 0x38, temp_f0);
    gabi::store<f32>(arg0 + 0x28, gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(arg0 + 0x3C, gabi::load<f32>(0x1003F688u));
    gabi::store<f32>(arg0 + 0x30, temp_f0);
    gabi::store<f32>(arg0 + 0x2C, temp_f0);
    gabi::store<f32>(arg0 + 0x34, temp_f0);
}

VERIFY(0x023B86C4, func_023B86C4);
