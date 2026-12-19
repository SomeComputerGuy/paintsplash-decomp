#include "paintsplash.h"

static s32 func_0217CC98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217CC98, s32, arg0);
    f32 temp_f0;
    s32 temp_r0;
    s32 var_ctr;
    s32 var_r11;
    u32 temp_r12;

    var_r11 = 0; temp_f0 = gabi::load<f32>(0x1001D60Cu); var_ctr = 5;
loop_1:
    temp_r12 = (u32)(arg0 + 0x260 + var_r11);
    if ((s32)gabi::load<u8>(temp_r12 + 1) != 0 && (((temp_r0 = gabi::load<s32>(temp_r12 + 0x1FC)), temp_r0 == 1 != 0) || temp_r0 == 3 || temp_r0 == 4 || !(__builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>(temp_r12 + 0x2CC), gabi::load<f32>(temp_r12 + 0x2C0))) < temp_f0) || !(__builtin_fabsf(gabi::fsubs_ppc(gabi::load<f32>(temp_r12 + 0x2D0), gabi::load<f32>(temp_r12 + 0x2C4))) < temp_f0))) {
        return 1;
    }
    var_r11 += 0x318;
    var_ctr -= 1;
    if (var_ctr == 0) {
        return 0;
    }
    goto loop_1;
}

VERIFY(0x0217CC98, func_0217CC98);
