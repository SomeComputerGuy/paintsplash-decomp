#include "paintsplash.h"

struct Frame_021E254C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x8];
    u8 sp3C[0x4];
    u8 sp40[0x4];
    u8 sp44[0x8];
};

static s32 func_021E254C(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x021E254C, s32, arg0, arg1, arg2, farg0, farg1);
    gabi::Local<Frame_021E254C> frame;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f8;

    temp_f4 = gabi::load<f32>(arg0); temp_f8 = gabi::load<f32>(arg0 + 4); temp_f3 = gabi::load<f32>(arg0 + 8);
    gabi::store<f32>(gabi::ea(frame.get()->sp14), temp_f4); temp_f31 = gabi::fmuls_ppc(farg1, gabi::load<f32>(0x10021F00u)); gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fadds_ppc(temp_f8, farg1));
    temp_f2 = gabi::fadds_ppc(temp_f8, temp_f31); gabi::store<f32>(gabi::ea(frame.get()->sp1C), temp_f3); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg1 + 0xC)); gabi::store<f32>(gabi::ea(frame.get()->sp20), gabi::load<f32>(0x10021EF0u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg1 + 0x2C)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::load<f32>(arg1 + 0x1C));
    gabi::call<void>(0x021E00B4, (s32)gabi::ea(frame.get()->sp8), arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp20), (s32)gabi::ea(frame.get()->sp24));
    gabi::call<void>(0x021DF7D4, (s32)gabi::ea(frame.get()->sp24), arg2, (s32)gabi::ea(frame.get()->sp8), arg1, (s32)gabi::ea(frame.get()->sp3C));
    temp_f11 = gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp44)), gabi::load<f32>(gabi::ea(frame.get()->sp2C)));
    gabi::store<f32>(gabi::ea(frame.get()->sp30), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp3C)), gabi::load<f32>(gabi::ea(frame.get()->sp24))));
    gabi::store<f32>(gabi::ea(frame.get()->sp34), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp40)), gabi::load<f32>(gabi::ea(frame.get()->sp28))));
    if (__builtin_fabsf(gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp30)), gabi::load<f32>(gabi::ea(frame.get()->sp30)), gabi::fmuls_ppc(temp_f11, temp_f11))) > gabi::fmuls_ppc(farg0, farg0) || ((temp_f6 = gabi::load<f32>(arg2 + 4)), (temp_f5 = gabi::load<f32>(arg2)), (temp_f13 = gabi::load<f32>(arg2 + 8)), __builtin_fabsf(gabi::fsubs_ppc(gabi::fadds_ppc(gabi::load<f32>(arg0 + 4), temp_f31), gabi::load<f32>(gabi::ea(frame.get()->spC)))) > gabi::fadds_ppc(temp_f31, gabi::fmadds(temp_f13, __builtin_fabsf(gabi::load<f32>(arg1 + 0x24)), gabi::fmadds(temp_f5, __builtin_fabsf(gabi::load<f32>(arg1 + 4)), gabi::fmuls_ppc(temp_f6, __builtin_fabsf(gabi::load<f32>(arg1 + 0x14)))))) != 0) || ((temp_f11_2 = gabi::load<f32>(arg1 + 4)), (temp_f12 = gabi::load<f32>(arg1)), (temp_f10 = gabi::load<f32>(arg1 + 8)), (temp_f23 = gabi::load<f32>(arg1 + 0x18)), (temp_f24 = gabi::load<f32>(arg1 + 0x14)), (temp_f27 = gabi::load<f32>(arg1 + 0x24)), (temp_f25 = gabi::load<f32>(arg1 + 0x28)), (temp_f29 = gabi::load<f32>(arg1 + 0x20)), (temp_f28 = gabi::load<f32>(arg1 + 0x10)), __builtin_fabsf(gabi::fsubs_ppc(gabi::fmadds(temp_f3, temp_f10, gabi::fmadds(temp_f4, temp_f12, gabi::fmuls_ppc(temp_f2, temp_f11_2))), gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp10)), temp_f10, gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f12, gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->spC)), temp_f11_2))))) > gabi::fadds_ppc(gabi::fmadds(farg0, __builtin_fabsf(temp_f10), gabi::fmadds(farg0, __builtin_fabsf(temp_f12), gabi::fmuls_ppc(temp_f31, __builtin_fabsf(temp_f11_2)))), temp_f5) != 0) || __builtin_fabsf(gabi::fsubs_ppc(gabi::fmadds(temp_f3, temp_f23, gabi::fmadds(temp_f4, temp_f28, gabi::fmuls_ppc(temp_f2, temp_f24))), gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp10)), temp_f23, gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f28, gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->spC)), temp_f24))))) > gabi::fadds_ppc(gabi::fmadds(farg0, __builtin_fabsf(temp_f23), gabi::fmadds(farg0, __builtin_fabsf(temp_f28), gabi::fmuls_ppc(temp_f31, __builtin_fabsf(temp_f24)))), temp_f6) || __builtin_fabsf(gabi::fsubs_ppc(gabi::fmadds(temp_f3, temp_f25, gabi::fmadds(temp_f4, temp_f29, gabi::fmuls_ppc(temp_f2, temp_f27))), gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp10)), temp_f25, gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp8)), temp_f29, gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->spC)), temp_f27))))) > gabi::fadds_ppc(gabi::fmadds(farg0, __builtin_fabsf(temp_f25), gabi::fmadds(farg0, __builtin_fabsf(temp_f29), gabi::fmuls_ppc(temp_f31, __builtin_fabsf(temp_f27)))), temp_f13)) {
        return 0;
    }
    return 1;
}

VERIFY(0x021E254C, func_021E254C);
