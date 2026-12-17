#include "paintsplash.h"

static void func_0217CFEC(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0217CFEC, void, arg0, arg1, farg0, farg1, farg2);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    u32 temp_r12;

    temp_f13 = gabi::load<f32>(0x1001D614u); temp_f0 = gabi::load<f32>(0x1001D604u); temp_r12 = (u32)(arg0 + arg1 * 0x318);
    temp_f10 = gabi::fmuls_ppc(farg0, temp_f13); gabi::store<f32>(temp_r12 + 0x560, temp_f0); temp_f12 = gabi::fmuls_ppc(farg2, temp_f13);
    gabi::store<f32>(temp_r12 + 0x508, temp_f10); gabi::store<f32>(temp_r12 + 0x564, temp_f0); temp_f11 = gabi::fmuls_ppc(farg1, temp_f13); gabi::store<f32>(temp_r12 + 0x50C, temp_f12); gabi::store<f32>(temp_r12 + 0x514, temp_f10);
    gabi::store<f32>(temp_r12 + 0x510, temp_f11); gabi::store<f32>(temp_r12 + 0x518, temp_f12); gabi::store<f32>(temp_r12 + 0x51C, temp_f11);
}

VERIFY(0x0217CFEC, func_0217CFEC);
