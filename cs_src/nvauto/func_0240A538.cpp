#include "paintsplash.h"

static void func_0240A538(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0240A538, void, arg0);
    f32 temp_f0;
    s32 temp_r0;
    s32 var_ctr;
    s32 var_r10;
    s32 var_r12;

    temp_r0 = gabi::load<s32>(arg0 + 0xA4); var_r10 = 0; temp_f0 = gabi::load<f32>(0x10043944u);
    if (temp_r0 > 0) {
        var_r12 = 0; var_ctr = temp_r0;
        do {
            gabi::store<f32>(gabi::load<s32>(arg0 + 0x8C) + var_r12, temp_f0);
            var_r12 += 4;
            gabi::store<s8>(gabi::load<s32>(arg0 + 0x94) + var_r10, (s8)0);
            var_r10 += 1;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    gabi::store<f32>(arg0 + 0x78, temp_f0);
}

VERIFY(0x0240A538, func_0240A538);
