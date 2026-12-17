#include "paintsplash.h"

static void func_02152148(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02152148, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    s32 var_ctr;
    u32 var_r12;

    temp_f13 = gabi::load<f32>(0x1001ACECu); temp_f0 = gabi::load<f32>(0x1001ACF0u); var_ctr = 2; var_r12 = (u32)(arg0 + 0x2E0);
    do {
        gabi::store<f32>(var_r12 + 0xC, temp_f0);
        var_r12 += 0xC;
        gabi::store<f32>(var_r12 + 4, temp_f13); gabi::store<s8>(var_r12 + 8, (s8)0);
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::store<f32>(arg0 + 0x304, temp_f13);
    gabi::store<f32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x1E0) + 0xA0) + 0xC, temp_f13);
    gabi::store<f32>(0x100B5EA8u, temp_f0);
}

VERIFY(0x02152148, func_02152148);
