#include "paintsplash.h"

static void func_022AE780(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AE780, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f12;
    u32 temp_r12;

    temp_f12 = gabi::load<f32>(arg1);
    gabi::store<f32>(arg0 + 0x5C, temp_f12);
    gabi::store<f32>(arg0 + 0x60, gabi::load<f32>(arg1 + 4));
    temp_f0 = gabi::load<f32>(0x1002E050u); temp_r12 = gabi::load<u32>(arg0 + 0x6C);
    gabi::store<f32>(arg0 + 0x64, gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(temp_r12 + 4, gabi::fmuls_ppc(temp_f12, temp_f0));
    gabi::store<f32>(temp_r12 + 8, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x60), temp_f0));
    gabi::store<f32>(temp_r12 + 0xC, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x64), temp_f0));
    gabi::call<void>(0x02286CAC, (s32)gabi::load<u32>(arg0 + 0x6C), gabi::load<f32>(arg0 + 0x5C), gabi::load<f32>(arg0 + 0x60), gabi::load<f32>(arg0 + 0x64));
}

VERIFY(0x022AE780, func_022AE780);
