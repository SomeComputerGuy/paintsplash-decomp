#include "paintsplash.h"

struct Frame_021E32B4 {
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x8];
};

static s32 func_021E32B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021E32B4, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_021E32B4> frame;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f12;
    f32 sp18;
    f32 sp14;
    f32 spC;
    f32 sp8;

    sp8 = gabi::fsubs_ppc(gabi::load<f32>(arg3), gabi::load<f32>(arg0)); spC = gabi::fsubs_ppc(gabi::load<f32>(arg3 + 4), gabi::load<f32>(arg0 + 4)); temp_f11 = gabi::fsubs_ppc(gabi::load<f32>(arg3 + 8), gabi::load<f32>(arg0 + 8)); temp_f10 = gabi::load<f32>(arg1);
    if (gabi::fmadds(temp_f11, temp_f11, gabi::fmadds(sp8, sp8, gabi::fmuls_ppc(spC, spC))) < gabi::fmuls_ppc(temp_f10, temp_f10) || (gabi::call<void>(0x021DF7D4, arg0, arg2, arg3, arg4, (s32)gabi::ea(frame.get()->sp20)), (sp14 = gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp20)), gabi::load<f32>(arg0))), (sp18 = gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp24)), gabi::load<f32>(arg0 + 4))), (temp_f12 = gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp28)), gabi::load<f32>(arg0 + 8))), (temp_f10_2 = gabi::load<f32>(arg1)), gabi::fmadds(temp_f12, temp_f12, gabi::fmadds(sp14, sp14, gabi::fmuls_ppc(sp18, sp18))) < gabi::fmuls_ppc(temp_f10_2, temp_f10_2) != 0)) {
        return 1;
    }
    return 0;
}

VERIFY(0x021E32B4, func_021E32B4);
