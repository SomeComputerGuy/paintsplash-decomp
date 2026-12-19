#include "paintsplash.h"
#include "Class_02304F60.h"
#include "g_globals.h"

static u8 func_02304F60(Class_02304F60* arg0, s32 arg1, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02304F60, u8, arg0, arg1, farg0, farg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f31;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f8;
    f32 temp_f8_2;
    s32 temp_r11;
    s32 temp_r12;
    u8 var_r0;
    u32 temp_r10;

    temp_r12 = arg0->field_0x0.get() << 5; temp_r11 = arg0->field_0x4.get() << 5;
    temp_f0 = gabi::load<f32>(arg1 + temp_r12 + 4); temp_f31 = gabi::load<f32>(temp_r11 + arg1); temp_r10 = (u32)(arg1 + (arg0->field_0x2.get() << 5)); temp_f10 = gabi::load<f32>(temp_r11 + arg1 + 4);
    temp_f5 = gabi::load<f32>(temp_r10); temp_f8 = gabi::load<f32>(arg1 + temp_r12); temp_f6 = gabi::load<f32>(temp_r10 + 4);
    temp_f8_2 = gabi::fmsubs(gabi::fsubs_ppc(temp_f5, temp_f8), gabi::fsubs_ppc(farg1, temp_f0), gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f6, temp_f0), gabi::fsubs_ppc(farg0, temp_f8))); temp_f12 = gabi::fmsubs(gabi::fsubs_ppc(temp_f31, temp_f5), gabi::fsubs_ppc(farg1, temp_f6), gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f10, temp_f6), gabi::fsubs_ppc(farg0, temp_f5))); temp_f0_2 = g_10035B00.get(); temp_f13 = gabi::fmsubs(gabi::fsubs_ppc(temp_f8, temp_f31), gabi::fsubs_ppc(farg1, temp_f10), gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f0, temp_f10), gabi::fsubs_ppc(farg0, temp_f31))); var_r0 = 1u;
    if ((temp_f8_2 < temp_f0_2 || temp_f12 < temp_f0_2 || temp_f13 < temp_f0_2) && (temp_f8_2 > temp_f0_2 || temp_f12 > temp_f0_2 || temp_f13 > temp_f0_2)) {
        var_r0 = 0u;
    }
    return var_r0;
}

VERIFY(0x02304F60, func_02304F60);
