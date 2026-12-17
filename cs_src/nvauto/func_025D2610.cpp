#include "paintsplash.h"

static f32 func_025D2610(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025D2610, f32, arg0);
    f32 var_f31;
    u32 temp_r12;
    u32 temp_r3;

    temp_r12 = gabi::load<u32>(arg0 + 0x14); temp_r3 = gabi::load<u32>(arg0 + 0xEC);
    var_f31 = gabi::fmuls_ppc(gabi::fmuls_ppc(gabi::load<f32>(temp_r12 + 4), gabi::load<f32>(temp_r12 + 0x38)), gabi::load<f32>(temp_r12 + 0x44));
    if (temp_r3 != 0u) {
        var_f31 *= gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x44), temp_r3);
    }
    return var_f31;
}

VERIFY(0x025D2610, func_025D2610);
