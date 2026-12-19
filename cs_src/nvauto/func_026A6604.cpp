#include "paintsplash.h"

struct Frame_026A6604 {
    u8 sp10[0x8];
};

static s32 func_026A6604(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A6604, s32, arg0, arg1);
    gabi::Local<Frame_026A6604> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f8;
    f32 temp_f9;
    s32 temp_r12;
    u32 temp_r10;

    gabi::store<f64>(gabi::ea(frame.get()->sp10), gabi::fmadd((f64)gabi::load<f32>(arg1 + 0xC), gabi::load<f64>(0x1009EDC8u), gabi::load<f64>(0x1009EDC0u))); temp_r12 = gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) >> 0x14 & 0xFF0;
    temp_r10 = (u32)(temp_r12 + 0x1009EFEC); temp_f11 = gabi::fmuls_ppc((f32)(f64)(gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) & 0xFFFFFF), gabi::load<f32>(0x1009EDB8u));
    temp_f8 = gabi::fmadds(gabi::load<f32>(temp_r10 + 0xC), temp_f11, gabi::load<f32>(temp_r10 + 4)); temp_f0 = gabi::load<f32>(arg1 + 4); temp_f11_2 = gabi::fmadds(gabi::load<f32>(temp_r10 + 8), temp_f11, gabi::load<f32>(0x1009EFEC + temp_r12));
    temp_f13 = gabi::fmuls_ppc(temp_f0, temp_f8); temp_f12 = gabi::load<f32>(arg1 + 8); temp_f9 = gabi::fmuls_ppc(temp_f0, temp_f11_2);
    temp_f0_2 = gabi::fmuls_ppc(temp_f12, temp_f11_2); gabi::store<f32>(arg0, temp_f13);
    gabi::store<f32>(arg0 + 4, temp_f0_2); temp_f12_2 = gabi::fmuls_ppc(temp_f12, temp_f8); gabi::store<f32>(arg0 + 8, -temp_f9);
    gabi::store<f32>(arg0 + 0xC, temp_f12_2);
    gabi::store<f32>(arg0 + 0x10, gabi::fnmsubs(temp_f9, gabi::load<f32>(arg1 + 0x14), gabi::fnmsubs(temp_f13, gabi::load<f32>(arg1 + 0x10), temp_f9)));
    gabi::store<f32>(arg0 + 0x14, gabi::fadds_ppc(gabi::fmadds(temp_f12_2, gabi::load<f32>(arg1 + 0x14), gabi::fnmsubs(temp_f0_2, gabi::load<f32>(arg1 + 0x10), -temp_f12_2)), gabi::load<f32>(0x1009EC7Cu)));
    return 0x18;
}

VERIFY(0x026A6604, func_026A6604);
