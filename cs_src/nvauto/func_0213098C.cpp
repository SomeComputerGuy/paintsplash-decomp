#include "paintsplash.h"

static void func_0213098C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0213098C, void, arg0);
    f32 temp_f0;
    s32 var_ctr;
    u32 var_r12;

    temp_f0 = gabi::load<f32>(0x100175B8u); var_r12 = (u32)(arg0 + 0x14);
    gabi::store<s32>(arg0 + 0x10, 0); gabi::store<s32>(arg0 + 0x34, 0); var_ctr = 3; gabi::store<f32>(arg0 + 0x14, temp_f0);
    do {
        gabi::store<f32>(var_r12 + 0x14, temp_f0); gabi::store<f32>(var_r12 + 4, temp_f0);
        var_r12 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::store<f32>(arg0 + 0x24, temp_f0);
}

VERIFY(0x0213098C, func_0213098C);
