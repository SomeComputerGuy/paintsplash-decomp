#include "paintsplash.h"

struct Frame_023D5D24 {
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x4];
    u8 sp4C[0x4];
    u8 sp50[0x4];
    u8 sp54[0x4];
    u8 sp58[0x4];
};

static void func_023D5D24(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023D5D24, void, arg0, arg1);
    gabi::Local<Frame_023D5D24> frame;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f10_3;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f0;
    f32 var_f12;
    f32 var_f13;
    f32 var_f7;
    u32 var_r8;
    s32 var_ctr;
    u32 var_r12;
    f32 sp2C;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp10;
    f32 spC;
    f32 sp8;

    temp_f6 = gabi::load<f32>(arg1 + 4); temp_f8 = gabi::load<f32>(0x1012B4E8u); temp_f10 = gabi::load<f32>(0x1012B4E0u); temp_f9 = gabi::load<f32>(0x1012B4E4u); temp_f5 = gabi::load<f32>(arg1); temp_f11 = gabi::load<f32>(arg1 + 8);
    temp_f29 = gabi::fmsubs(temp_f9, temp_f11, gabi::fmuls_ppc(temp_f8, temp_f6)); temp_f31 = gabi::load<f32>(0x10040EF8u);
    temp_f9_2 = gabi::fadds_ppc(gabi::fmadds(temp_f8, temp_f11, gabi::fmadds(temp_f10, temp_f5, gabi::fmuls_ppc(temp_f9, temp_f6))), temp_f31); temp_f27 = gabi::fmsubs(temp_f10, temp_f6, gabi::fmuls_ppc(temp_f9, temp_f5)); temp_f28 = gabi::fmsubs(temp_f8, temp_f5, gabi::fmuls_ppc(temp_f10, temp_f11)); temp_f30 = gabi::load<f32>(0x100410D0u);
    if (!(temp_f9_2 > gabi::load<f32>(0x1016964Cu))) {
        var_f0 = gabi::load<f32>(0x10040EE8u); var_f7 = temp_f31;
        var_f12 = var_f0; var_f13 = var_f0;
    } else {
        temp_f1 = gabi::call<f32>(0x0274C924, gabi::fmuls_ppc(2.0f, temp_f9_2));
        temp_f10_2 = gabi::fdivs_ppc(temp_f31, temp_f1);
        var_f0 = gabi::fmuls_ppc(temp_f27, temp_f10_2); var_f12 = gabi::fmuls_ppc(temp_f1, gabi::load<f32>(0x100410D4u)); var_f13 = gabi::fmuls_ppc(temp_f28, temp_f10_2); var_f7 = gabi::fmuls_ppc(temp_f29, temp_f10_2);
    }
    temp_f11_2 = gabi::fdivs_ppc(temp_f30, gabi::fmadds(var_f12, var_f12, gabi::fmadds(var_f0, var_f0, gabi::fmadds(var_f7, var_f7, gabi::fmuls_ppc(var_f13, var_f13)))));
    temp_f30_2 = gabi::fmuls_ppc(var_f7, temp_f11_2); temp_f10_3 = gabi::fmuls_ppc(var_f13, temp_f11_2);
    temp_f4 = gabi::fmuls_ppc(var_f7, temp_f30_2); temp_f1_2 = gabi::fmuls_ppc(var_f0, temp_f11_2); temp_f2 = gabi::fmuls_ppc(var_f12, temp_f10_3);
    temp_f5_2 = gabi::fmuls_ppc(var_f7, temp_f1_2); temp_f0 = gabi::fmuls_ppc(var_f0, temp_f1_2); temp_f8_2 = gabi::fmuls_ppc(var_f7, temp_f10_3); temp_f3 = gabi::fmuls_ppc(var_f12, temp_f1_2); temp_f6_2 = gabi::fmuls_ppc(var_f13, temp_f10_3);
    sp18 = gabi::fadds_ppc(temp_f8_2, temp_f3); sp10 = gabi::fadds_ppc(temp_f5_2, temp_f2); spC = gabi::fsubs_ppc(temp_f8_2, temp_f3); temp_f13 = gabi::fmuls_ppc(var_f13, temp_f1_2); sp8 = gabi::fsubs_ppc(temp_f31, gabi::fadds_ppc(temp_f6_2, temp_f0)); temp_f11_3 = gabi::fsubs_ppc(temp_f31, gabi::fadds_ppc(temp_f4, temp_f6_2)); sp1C = gabi::fsubs_ppc(temp_f31, gabi::fadds_ppc(temp_f4, temp_f0)); temp_f8_3 = gabi::fsubs_ppc(temp_f5_2, temp_f2); temp_f12 = gabi::fmuls_ppc(var_f12, temp_f30_2);
    gabi::store<f32>(gabi::ea(frame.get()->sp40), sp10); gabi::store<f32>(gabi::ea(frame.get()->sp38), sp8); sp2C = gabi::fadds_ppc(temp_f13, temp_f12); sp20 = gabi::fsubs_ppc(temp_f13, temp_f12);
    gabi::store<f32>(gabi::ea(frame.get()->sp54), sp2C); gabi::store<f32>(gabi::ea(frame.get()->sp44), sp18); gabi::store<f32>(gabi::ea(frame.get()->sp58), temp_f11_3); var_r12 = (u32)(arg0 - 4); gabi::store<f32>(gabi::ea(frame.get()->sp50), temp_f8_3); gabi::store<f32>(gabi::ea(frame.get()->sp48), sp1C); var_r8 = gabi::ea(frame.get()->sp34); gabi::store<f32>(gabi::ea(frame.get()->sp4C), sp20); var_ctr = 3; gabi::store<f32>(gabi::ea(frame.get()->sp3C), spC);
    do {
        gabi::store<s32>(var_r12 + 4, gabi::load<s32>(var_r8 + 4));
        gabi::store<s32>(var_r12 + 8, gabi::load<s32>(var_r8 + 8));
        var_r8 += 0xC;
        gabi::store<s32>(var_r12 + 0xC, gabi::load<s32>(var_r8));
        var_r12 += 0xC;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x023D5D24, func_023D5D24);
