#include "paintsplash.h"

static s32 func_0211160C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0211160C, s32, arg0, arg1, arg2, arg3);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f13_4;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f8_3;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 spC;
    f32 sp8;
    f32 callRet0;
    f32 callRet1;

    sp8 = gabi::fsubs_ppc(gabi::load<f32>(arg1), gabi::load<f32>(arg3)); spC = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 4), gabi::load<f32>(arg3 + 4)); temp_f28 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 8), gabi::load<f32>(arg3 + 8)); temp_f31 = gabi::load<f32>(0x1001395Cu);
    callRet0 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f28, temp_f28, gabi::fmadds(sp8, sp8, gabi::fmuls_ppc(spC, spC))));
    temp_f10 = gabi::fdivs_ppc(temp_f31, callRet0);
    temp_f29 = gabi::fmuls_ppc(spC, temp_f10); temp_f7 = gabi::load<f32>(arg2 + 8); temp_f28_2 = gabi::fmuls_ppc(temp_f28, temp_f10); temp_f13 = gabi::load<f32>(arg2); temp_f30 = gabi::fmuls_ppc(sp8, temp_f10); temp_f8 = gabi::load<f32>(arg2 + 4);
    temp_f26 = gabi::fmsubs(temp_f7, temp_f30, gabi::fmuls_ppc(temp_f13, temp_f28_2)); temp_f27 = gabi::fmsubs(temp_f8, temp_f28_2, gabi::fmuls_ppc(temp_f7, temp_f29)); temp_f25 = gabi::fmsubs(temp_f13, temp_f29, gabi::fmuls_ppc(temp_f8, temp_f30));
    callRet1 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f25, temp_f25, gabi::fmadds(temp_f27, temp_f27, gabi::fmuls_ppc(temp_f26, temp_f26))));
    temp_f8_2 = gabi::fdivs_ppc(temp_f31, callRet1);
    temp_f13_2 = gabi::fmuls_ppc(temp_f27, temp_f8_2); temp_f10_2 = gabi::fmuls_ppc(temp_f26, temp_f8_2);
    gabi::store<f32>(arg0, temp_f13_2); temp_f7_2 = gabi::fmuls_ppc(temp_f25, temp_f8_2); gabi::store<f32>(arg0 + 4, temp_f10_2); temp_f8_3 = gabi::fmsubs(temp_f30, temp_f10_2, gabi::fmuls_ppc(temp_f29, temp_f13_2));
    gabi::store<f32>(arg0 + 8, temp_f7_2); temp_f9 = gabi::fmsubs(temp_f28_2, temp_f13_2, gabi::fmuls_ppc(temp_f30, temp_f7_2));
    temp_f13_3 = gabi::fmadds(gabi::load<f32>(arg1 + 8), temp_f7_2, gabi::fmadds(gabi::load<f32>(arg1), temp_f13_2, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f10_2))); temp_f11 = gabi::fmsubs(temp_f29, temp_f7_2, gabi::fmuls_ppc(temp_f28_2, temp_f10_2));
    gabi::store<f32>(arg0 + 0x18, temp_f8_3); gabi::store<f32>(arg0 + 0x14, temp_f9); gabi::store<f32>(arg0 + 0x10, temp_f11); gabi::store<f32>(arg0 + 0xC, -temp_f13_3);
    temp_f13_4 = gabi::load<f32>(arg1 + 8); temp_f9_2 = gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f9); temp_f7_3 = gabi::load<f32>(arg1);
    gabi::store<f32>(arg0 + 0x28, temp_f28_2); temp_f0 = gabi::fmadds(temp_f13_4, temp_f8_3, gabi::fmadds(temp_f7_3, temp_f11, temp_f9_2)); gabi::store<f32>(arg0 + 0x20, temp_f30); gabi::store<f32>(arg0 + 0x24, temp_f29);
    gabi::store<f32>(arg0 + 0x1C, -temp_f0);
    gabi::store<f32>(arg0 + 0x2C, -gabi::fmadds(gabi::load<f32>(arg1 + 8), temp_f28_2, gabi::fmadds(gabi::load<f32>(arg1), temp_f30, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f29))));
    return arg0;
}

VERIFY(0x0211160C, func_0211160C);
