#include "paintsplash.h"

static void func_0225F9C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225F9C4, void, arg0);
    f32 temp_f12;
    f32 temp_r0;

    temp_f12 = gabi::load<f32>(arg0 + 0x2B8);
    gabi::store<f32>(arg0 + 0x2A8, gabi::load<f32>(arg0 + 0x29C));
    gabi::store<f32>(arg0 + 0x29C, gabi::load<f32>(arg0 + 0x290));
    temp_r0 = gabi::load<f32>(arg0 + 0x294);
    gabi::store<f32>(arg0 + 0x294, gabi::load<f32>(arg0 + 0x288));
    gabi::store<f32>(arg0 + 0x2A0, temp_r0);
    gabi::store<f32>(arg0 + 0x2A4, gabi::load<f32>(arg0 + 0x298));
    gabi::store<f32>(arg0 + 0x298, gabi::load<f32>(arg0 + 0x28C));
    if (temp_f12 != gabi::load<f32>(arg0 + 0x288) || gabi::load<f32>(arg0 + 0x2BC) != gabi::load<f32>(arg0 + 0x28C) || gabi::load<f32>(arg0 + 0x2C0) != gabi::load<f32>(arg0 + 0x290)) {
        gabi::store<f32>(arg0 + 0x2C4, temp_f12);
        gabi::store<f32>(arg0 + 0x2CC, gabi::load<f32>(arg0 + 0x2C0));
        gabi::store<f32>(arg0 + 0x2C8, gabi::load<f32>(arg0 + 0x2BC));
        gabi::store<f32>(arg0 + 0x2C0, gabi::load<f32>(arg0 + 0x290));
        gabi::store<f32>(arg0 + 0x2BC, gabi::load<f32>(arg0 + 0x28C));
        gabi::store<f32>(arg0 + 0x2B8, gabi::load<f32>(arg0 + 0x288));
    }
}

VERIFY(0x0225F9C4, func_0225F9C4);
