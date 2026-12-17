#include "paintsplash.h"

static f32 func_025D4A54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025D4A54, f32, arg0);
    f32 var_f31;
    u32 temp_r10;
    u32 temp_r3;

    gabi::call<void>(0xC0004650, arg0 + 0x8C);
    temp_r10 = gabi::load<u32>(arg0 + 0x58); var_f31 = gabi::fadds_ppc(gabi::load<f32>(gabi::load<u32>(arg0 + 0x14) + 0x1C), gabi::load<f32>(gabi::load<u32>(arg0 + 0x2C) + 0x13C));
    if (temp_r10 != 0u) {
        var_f31 += gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r10 + 0x18) + 0x4C), temp_r10 + 0x10);
    }
    temp_r3 = gabi::load<u32>(arg0 + 0x60);
    if (temp_r3 != 0u) {
        var_f31 += gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0xF4), temp_r3);
    }
    gabi::call<void>(0xC0004658, arg0 + 0x8C);
    return var_f31;
}

VERIFY(0x025D4A54, func_025D4A54);
