#include "paintsplash.h"

static s32 func_021107B0(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021107B0, s32, arg0, farg0);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f8;
    s32 temp_r0;
    u32 temp_r4;
    u32 temp_r12;

    temp_r4 = ((void)gabi::call<u64>(0x0274DB88, gabi::fmuls_ppc(farg0, gabi::fdivs_ppc((f32)(f64)gabi::load<u32>(0x1009D368u), gabi::load<f32>(0x1009D364u)))), gabi::cpu->r[4]);
    temp_r0 = (s32)(temp_r4 >> 0x14 & 0xFF0);
    temp_r12 = (u32)(temp_r0 + 0x1009D7A4); temp_f0 = gabi::fmuls_ppc((f32)(f64)(temp_r4 & 0xFFFFFF), gabi::load<f32>(0x10015F78u));
    temp_f11 = gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), temp_f0, gabi::load<f32>(temp_r12 + 8)); temp_f8 = gabi::fmadds(gabi::load<f32>(temp_r12 + 4), temp_f0, gabi::load<f32>(0x1009D7A4 + temp_r0)); temp_f12 = gabi::load<f32>(0x100154C4u);
    gabi::store<f32>(arg0, temp_f11); gabi::store<f32>(arg0 + 0x10, temp_f11); gabi::store<f32>(arg0 + 4, temp_f8); gabi::store<f32>(arg0 + 0xC, -temp_f8); gabi::store<f32>(arg0 + 0x14, temp_f12); gabi::store<f32>(arg0 + 8, temp_f12);
    return arg0;
}

VERIFY(0x021107B0, func_021107B0);
