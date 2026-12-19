#include "paintsplash.h"

struct Frame_026A4584 {
    u8 sp10[0x8];
};

static s32 func_026A4584(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A4584, s32, arg0, arg1);
    gabi::Local<Frame_026A4584> frame;
    f32 temp_f13;
    f32 temp_f7;
    f32 temp_f8;
    s32 temp_r11;
    u32 temp_r10;

    gabi::store<f64>(gabi::ea(frame.get()->sp10), gabi::fmadd((f64)gabi::load<f32>(arg1 + 8), gabi::load<f64>(0x1009EDC8u), gabi::load<f64>(0x1009EDC0u))); temp_r11 = gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) >> 0x14 & 0xFF0;
    temp_r10 = (u32)(temp_r11 + 0x1009EFEC); temp_f8 = gabi::fmuls_ppc((f32)(f64)(gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) & 0xFFFFFF), gabi::load<f32>(0x1009EDB8u));
    temp_f7 = gabi::fmadds(gabi::load<f32>(temp_r10 + 0xC), temp_f8, gabi::load<f32>(temp_r10 + 4)); temp_f13 = gabi::fmadds(gabi::load<f32>(temp_r10 + 8), temp_f8, gabi::load<f32>(temp_r11 + 0x100A0000 + -0x1014));
    gabi::store<f32>(arg0, gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f7));
    gabi::store<f32>(arg0 + 4, gabi::fmuls_ppc(gabi::load<f32>(arg1), temp_f13));
    gabi::store<f32>(arg0 + 8, -gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f13));
    gabi::store<f32>(arg0 + 0xC, gabi::fmuls_ppc(gabi::load<f32>(arg1 + 4), temp_f7));
    gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(arg1 + 0xC));
    gabi::store<f32>(arg0 + 0x14, gabi::load<f32>(arg1 + 0x10));
    return 0x18;
}

VERIFY(0x026A4584, func_026A4584);
