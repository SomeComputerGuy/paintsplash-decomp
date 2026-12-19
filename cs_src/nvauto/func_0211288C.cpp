#include "paintsplash.h"

static s32 func_0211288C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211288C, s32, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f10_4;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f9;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u32 temp_r28;
    u32 temp_r29;
    u32 temp_r4;
    u32 temp_r12;
    u32 temp_r8;
    u32 temp_r9;

    temp_f29 = gabi::load<f32>(arg1 + 4); temp_f31 = gabi::fdivs_ppc((f32)(f64)gabi::load<u32>(0x1009D368u), gabi::load<f32>(0x1009D364u)); temp_f30 = gabi::load<f32>(arg1 + 8);
    temp_r28 = ((void)gabi::call<u64>(0x0274DB88, gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f31)), gabi::cpu->r[4]);
    temp_r29 = ((void)gabi::call<u64>(0x0274DB88, gabi::fmuls_ppc(temp_f29, temp_f31)), gabi::cpu->r[4]);
    temp_r4 = ((void)gabi::call<u64>(0x0274DB88, gabi::fmuls_ppc(temp_f30, temp_f31)), gabi::cpu->r[4]);
    temp_r0 = (s32)(temp_r28 >> 0x14 & 0xFF0);
    temp_r8 = (u32)(temp_r0 + 0x1009D7A4); temp_r0_2 = (s32)(temp_r29 >> 0x14 & 0xFF0); temp_f12 = gabi::load<f32>(0x10015F78u);
    temp_r9 = (u32)(temp_r0_2 + 0x1009D7A4); temp_f0 = gabi::fmuls_ppc((f32)(f64)(temp_r28 & 0xFFFFFF), temp_f12);
    temp_f3 = gabi::fmadds(gabi::load<f32>(temp_r8 + 4), temp_f0, gabi::load<f32>(0x1009D7A4 + temp_r0)); temp_f5 = gabi::fmuls_ppc((f32)(f64)(temp_r29 & 0xFFFFFF), temp_f12); temp_r0_3 = (s32)(temp_r4 >> 0x14 & 0xFF0); temp_f2 = gabi::fmadds(gabi::load<f32>(temp_r8 + 0xC), temp_f0, gabi::load<f32>(temp_r8 + 8));
    temp_r12 = (u32)(temp_r0_3 + 0x1009D7A4); temp_f4 = gabi::fmadds(gabi::load<f32>(temp_r9 + 0xC), temp_f5, gabi::load<f32>(temp_r9 + 8)); temp_f10 = gabi::fmuls_ppc((f32)(f64)(temp_r4 & 0xFFFFFF), temp_f12); temp_f5_2 = gabi::fmadds(gabi::load<f32>(temp_r9 + 4), temp_f5, gabi::load<f32>(0x1009D7A4 + temp_r0_2));
    temp_f13 = gabi::fmadds(gabi::load<f32>(temp_r12 + 4), temp_f10, gabi::load<f32>(0x1009D7A4 + temp_r0_3)); temp_f9 = gabi::fmadds(gabi::load<f32>(temp_r12 + 0xC), temp_f10, gabi::load<f32>(temp_r12 + 8));
    temp_f0_2 = gabi::fmuls_ppc(temp_f13, temp_f4); gabi::store<f32>(arg0 + 0x20, -temp_f5_2); temp_f6 = gabi::fmuls_ppc(temp_f2, temp_f13); temp_f10_2 = gabi::fmuls_ppc(temp_f3, temp_f9);
    temp_f12_2 = gabi::fmsubs(temp_f6, temp_f5_2, temp_f10_2); temp_f11 = gabi::load<f32>(0x100154C4u); temp_f10_3 = gabi::fmsubs(temp_f10_2, temp_f5_2, temp_f6);
    gabi::store<f32>(arg0 + 0x10, temp_f0_2); temp_f6_2 = gabi::fmuls_ppc(temp_f3, temp_f13); gabi::store<f32>(arg0 + 0x24, gabi::fmuls_ppc(temp_f4, temp_f3)); gabi::store<f32>(arg0 + 0x28, gabi::fmuls_ppc(temp_f4, temp_f2)); gabi::store<f32>(arg0 + 4, temp_f10_3); temp_f10_4 = gabi::fmuls_ppc(temp_f2, temp_f9); gabi::store<f32>(arg0, gabi::fmuls_ppc(temp_f9, temp_f4));
    temp_f13_2 = gabi::load<f32>(0x1001395Cu); temp_f0_3 = gabi::fmadds(temp_f10_4, temp_f5_2, temp_f6_2);
    gabi::store<f32>(arg0 + 0x18, temp_f12_2); temp_f7 = gabi::fmadds(temp_f6_2, temp_f5_2, temp_f10_4); gabi::store<f32>(arg0 + 8, temp_f0_3);
    gabi::store<f32>(arg0 + 0x14, temp_f7); gabi::store<f32>(arg0 + 0xC, temp_f11); gabi::store<f32>(arg0 + 0x1C, temp_f11); gabi::store<f32>(arg0 + 0x2C, temp_f11); gabi::store<f32>(arg0 + 0x30, temp_f11); gabi::store<f32>(arg0 + 0x34, temp_f11); gabi::store<f32>(arg0 + 0x38, temp_f11); gabi::store<f32>(arg0 + 0x3C, temp_f13_2);
    return arg0;
}

VERIFY(0x0211288C, func_0211288C);
