#include "paintsplash.h"

struct Frame_026A63FC {
    u8 sp10[0x8];
};

static s32 func_026A63FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A63FC, s32, arg0, arg1);
    gabi::Local<Frame_026A63FC> frame;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    s32 temp_r0;
    u32 temp_r8;

    gabi::store<f64>(gabi::ea(frame.get()->sp10), gabi::fmadd((f64)gabi::load<f32>(arg1 + 0xC), gabi::load<f64>(0x1009EDC8u), gabi::load<f64>(0x1009EDC0u))); temp_r0 = gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) >> 0x14 & 0xFF0;
    temp_r8 = (u32)(temp_r0 + 0x1009EFEC); temp_f10 = gabi::fmuls_ppc((f32)(f64)(gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) & 0xFFFFFF), gabi::load<f32>(0x1009EDB8u));
    temp_f8 = gabi::fmadds(gabi::load<f32>(temp_r8 + 0xC), temp_f10, gabi::load<f32>(temp_r8 + 4)); temp_f7 = gabi::fmadds(gabi::load<f32>(temp_r8 + 8), temp_f10, gabi::load<f32>(0x1009EFEC + temp_r0));
    gabi::store<f32>(arg0, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f8));
    temp_f9 = gabi::fmuls_ppc(gabi::load<f32>(0x1009EE30u), temp_f8);
    gabi::store<f32>(arg0 + 4, -gabi::fmuls_ppc(gabi::load<f32>(arg1 + 8), temp_f7));
    temp_f13 = gabi::load<f32>(0x1009EDE0u);
    gabi::store<f32>(arg0 + 8, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f7)); temp_f11 = gabi::fmsubs(temp_f13, temp_f7, temp_f13);
    temp_f10_2 = gabi::fsubs_ppc(temp_f9, temp_f11); gabi::store<f32>(arg0 + 0xC, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 8), temp_f8));
    gabi::store<f32>(arg0 + 0x10, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), gabi::fsubs_ppc(temp_f10_2, gabi::load<f32>(arg1 + 0x10))));
    gabi::store<f32>(arg0 + 0x14, gabi::fmadds(gabi::load<f32>(arg1 + 8), gabi::fadds_ppc(gabi::fadds_ppc(temp_f9, temp_f11), gabi::load<f32>(arg1 + 0x14)), gabi::load<f32>(0x1009EC7Cu)));
    return 0x18;
}

VERIFY(0x026A63FC, func_026A63FC);
