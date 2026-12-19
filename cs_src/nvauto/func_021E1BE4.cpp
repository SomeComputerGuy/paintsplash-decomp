#include "paintsplash.h"

struct Frame_021E1BE4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x8];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
};

static s32 func_021E1BE4(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x021E1BE4, s32, arg0, arg1, arg2, farg0, farg1);
    gabi::Local<Frame_021E1BE4> frame;
    f32 temp_f11;
    f32 temp_f12;

    gabi::store<f32>(gabi::ea(frame.get()->sp14), gabi::load<f32>(0x10021EF0u)); gabi::store<f32>(gabi::ea(frame.get()->sp10), gabi::load<f32>(arg0 + 8)); gabi::store<f32>(gabi::ea(frame.get()->spC), gabi::fadds_ppc(gabi::load<f32>(arg0 + 4), farg1)); gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(arg0));
    gabi::call<void>(0x021E00B4, arg1, arg0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp24));
    gabi::call<void>(0x021DF8C4, (s32)gabi::ea(frame.get()->sp30), (s32)gabi::ea(frame.get()->sp24), arg2, arg1);
    gabi::store<f32>(gabi::ea(frame.get()->sp18), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp30)), gabi::load<f32>(gabi::ea(frame.get()->sp24))));
    gabi::store<f32>(gabi::ea(frame.get()->sp1C), gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp34)), gabi::load<f32>(gabi::ea(frame.get()->sp28))));
    temp_f11 = gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp38)), gabi::load<f32>(gabi::ea(frame.get()->sp2C)));
    if (__builtin_fabsf(gabi::fmadds(temp_f11, temp_f11, gabi::fmadds(gabi::load<f32>(gabi::ea(frame.get()->sp18)), gabi::load<f32>(gabi::ea(frame.get()->sp18)), gabi::fmuls_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp1C)), gabi::load<f32>(gabi::ea(frame.get()->sp1C)))))) > gabi::fmuls_ppc(farg0, farg0) || ((temp_f12 = gabi::fmuls_ppc(farg1, gabi::load<f32>(0x10021F00u))), __builtin_fabsf(gabi::fsubs_ppc(gabi::fadds_ppc(gabi::load<f32>(arg0 + 4), temp_f12), gabi::load<f32>(arg1 + 4))) > gabi::fadds_ppc(temp_f12, gabi::load<f32>(arg2 + 4)) != 0)) {
        return 0;
    }
    return 1;
}

VERIFY(0x021E1BE4, func_021E1BE4);
