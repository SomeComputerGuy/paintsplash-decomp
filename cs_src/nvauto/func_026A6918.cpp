#include "paintsplash.h"

struct Frame_026A6918 {
    u8 sp10[0x8];
};

static s32 func_026A6918(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026A6918, s32, arg0, arg1);
    gabi::Local<Frame_026A6918> frame;
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    s32 temp_r10;
    u32 temp_r11;
    u32 temp_r9;

    gabi::store<f64>(gabi::ea(frame.get()->sp10), gabi::fmadd((f64)gabi::load<f32>(arg1 + 0xC), gabi::load<f64>(0x1009EDC8u), gabi::load<f64>(0x1009EDC0u))); temp_r10 = gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) >> 0x14 & 0xFF0;
    temp_r11 = (u32)(temp_r10 + 0x1009EFEC); temp_f9 = gabi::fmuls_ppc((f32)(f64)(gabi::load<s32>(gabi::ea(frame.get()->sp10) + 0x4) & 0xFFFFFF), gabi::load<f32>(0x1009EDB8u));
    temp_f0 = gabi::fmadds(gabi::load<f32>(temp_r11 + 8), temp_f9, gabi::load<f32>(temp_r10 + 0x100A0000 + -0x1014)); temp_f8 = gabi::load<f32>(arg1 + 8); temp_f7 = gabi::fmadds(gabi::load<f32>(temp_r11 + 0xC), temp_f9, gabi::load<f32>(temp_r11 + 4)); temp_f9_2 = gabi::load<f32>(arg1 + 4);
    temp_f1 = gabi::fmuls_ppc(temp_f8, temp_f0); temp_f11 = gabi::load<f32>(0x1009EDE0u); temp_f3 = gabi::fmuls_ppc(temp_f9_2, temp_f7); temp_f5 = gabi::fmuls_ppc(temp_f8, temp_f7);
    temp_f12 = gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x10), temp_f11); temp_f10 = gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x14), temp_f11); temp_f4 = gabi::fmuls_ppc(temp_f9_2, temp_f0); temp_r9 = gabi::load<u32>(arg1 + 0x18);
    temp_f6 = gabi::fadds_ppc(gabi::fmsubs(temp_f4, temp_f10, gabi::fmuls_ppc(temp_f3, temp_f12)), temp_f11); temp_f2 = gabi::fadds_ppc(gabi::fmadds(temp_f1, temp_f12, gabi::fmuls_ppc(temp_f5, temp_f10)), temp_f11);
    if (temp_r9 != 0u) {
        gabi::store<f32>(arg0, gabi::fmadds(temp_f6, gabi::load<f32>(temp_r9 + 0x20), gabi::fmadds(temp_f3, gabi::load<f32>(temp_r9), gabi::fmuls_ppc(temp_f4, gabi::load<f32>(temp_r9 + 0x10)))));
        gabi::store<f32>(arg0 + 0x10, gabi::fmadds(temp_f2, gabi::load<f32>(temp_r9 + 0x20), gabi::fmsubs(temp_f5, gabi::load<f32>(temp_r9 + 0x10), gabi::fmuls_ppc(temp_f1, gabi::load<f32>(temp_r9)))));
        gabi::store<f32>(arg0 + 4, gabi::fmadds(temp_f6, gabi::load<f32>(temp_r9 + 0x24), gabi::fmadds(temp_f3, gabi::load<f32>(temp_r9 + 4), gabi::fmuls_ppc(temp_f4, gabi::load<f32>(temp_r9 + 0x14)))));
        gabi::store<f32>(arg0 + 0x14, gabi::fmadds(temp_f2, gabi::load<f32>(temp_r9 + 0x24), gabi::fmsubs(temp_f5, gabi::load<f32>(temp_r9 + 0x14), gabi::fmuls_ppc(temp_f1, gabi::load<f32>(temp_r9 + 4)))));
        gabi::store<f32>(arg0 + 8, gabi::fmadds(temp_f6, gabi::load<f32>(temp_r9 + 0x28), gabi::fmadds(temp_f3, gabi::load<f32>(temp_r9 + 8), gabi::fmuls_ppc(temp_f4, gabi::load<f32>(temp_r9 + 0x18)))));
        gabi::store<f32>(arg0 + 0x18, gabi::fmadds(temp_f2, gabi::load<f32>(temp_r9 + 0x28), gabi::fmsubs(temp_f5, gabi::load<f32>(temp_r9 + 0x18), gabi::fmuls_ppc(temp_f1, gabi::load<f32>(temp_r9 + 8)))));
        gabi::store<f32>(arg0 + 0xC, gabi::fmadds(temp_f6, gabi::load<f32>(temp_r9 + 0x2C), gabi::fmadds(temp_f3, gabi::load<f32>(temp_r9 + 0xC), gabi::fmuls_ppc(temp_f4, gabi::load<f32>(temp_r9 + 0x1C)))));
        temp_f7_2 = gabi::load<f32>(temp_r9 + 0x2C);
        gabi::store<f32>(arg0 + 0x1C, gabi::fmadds(temp_f2, temp_f7_2, gabi::fmsubs(temp_f5, gabi::load<f32>(temp_r9 + 0x1C), gabi::fmuls_ppc(temp_f1, gabi::load<f32>(temp_r9 + 0xC)))));
        gabi::call<void>(0xC0004888, arg0 + 0x20, (s32)(temp_r9 + 0x20), 0x10, temp_f1, temp_f2, temp_f3, temp_f4, temp_f5, temp_f6, temp_f7_2);
        return 0x30;
    }
    gabi::store<f32>(arg0, temp_f3);
    temp_f13 = gabi::load<f32>(0x1009EC7Cu); temp_f8_2 = gabi::load<f32>(0x1009EC78u);
    gabi::store<f32>(arg0 + 0x10, -temp_f1); gabi::store<f32>(arg0 + 4, temp_f4); gabi::store<f32>(arg0 + 0x14, temp_f5); gabi::store<f32>(arg0 + 8, temp_f6); gabi::store<f32>(arg0 + 0x18, temp_f2); gabi::store<f32>(arg0 + 0x2C, temp_f8_2); gabi::store<f32>(arg0 + 0x24, temp_f8_2); gabi::store<f32>(arg0 + 0x20, temp_f8_2); gabi::store<f32>(arg0 + 0x1C, temp_f8_2); gabi::store<f32>(arg0 + 0xC, temp_f8_2); gabi::store<f32>(arg0 + 0x28, temp_f13);
    return 0x30;
}

VERIFY(0x026A6918, func_026A6918);
