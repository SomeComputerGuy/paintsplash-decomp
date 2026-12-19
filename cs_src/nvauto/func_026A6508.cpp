#include "paintsplash.h"

struct Frame_026A6508 {
    u8 sp10[0x8];
};

static s32 func_026A6508(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A6508, s32, arg0, arg1);
    gabi::Local<Frame_026A6508> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    s32 temp_r0;
    u32 temp_r11;

    gabi::store<f64>(gabi::ea(frame.get()->sp10), gabi::fmadd((f64)gabi::load<f32>(arg1 + 0xC), gabi::load<f64>(0x1009EDC8u), gabi::load<f64>(0x1009EDC0u))); temp_r0 = gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) >> 0x14 & 0xFF0;
    temp_r11 = (u32)(temp_r0 + 0x1009EFEC); temp_f0 = gabi::fmuls_ppc((f32)(f64)(gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) & 0xFFFFFF), gabi::load<f32>(0x1009EDB8u));
    temp_f9 = gabi::fmadds(gabi::load<f32>(temp_r11 + 8), temp_f0, gabi::load<f32>(0x1009EFEC + temp_r0)); temp_f7 = gabi::load<f32>(arg1 + 8); temp_f0_2 = gabi::fmadds(gabi::load<f32>(temp_r11 + 0xC), temp_f0, gabi::load<f32>(temp_r11 + 4)); temp_f8 = gabi::load<f32>(arg1 + 4);
    temp_f10 = gabi::fmuls_ppc(temp_f7, temp_f9); temp_f11 = gabi::fmuls_ppc(temp_f8, temp_f9); temp_f12 = gabi::load<f32>(0x1009EDE0u); temp_f8_2 = gabi::fmuls_ppc(temp_f8, temp_f0_2);
    gabi::store<f32>(arg0 + 4, -temp_f10); temp_f13 = gabi::fmuls_ppc(temp_f7, temp_f0_2); gabi::store<f32>(arg0, temp_f8_2); gabi::store<f32>(arg0 + 8, temp_f11);
    gabi::store<f32>(arg0 + 0xC, temp_f13);
    gabi::store<f32>(arg0 + 0x10, gabi::fadds_ppc(gabi::fmsubs(temp_f11, gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x14), temp_f12), gabi::fmuls_ppc(temp_f8_2, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x10), temp_f12))), temp_f12));
    gabi::store<f32>(arg0 + 0x14, gabi::fadds_ppc(gabi::fmadds(temp_f10, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x10), temp_f12), gabi::fmuls_ppc(temp_f13, gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x14), temp_f12))), temp_f12));
    return 0x18;
}

VERIFY(0x026A6508, func_026A6508);
