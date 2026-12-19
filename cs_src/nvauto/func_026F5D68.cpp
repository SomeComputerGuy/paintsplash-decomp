#include "paintsplash.h"

struct Frame_026F5D68 {
    u8 sp8[0x10];
};

static f32 func_026F5D68(f32 farg0)
{
    PAINTSPLASH_FUNC(0x026F5D68, f32, farg0);
    gabi::Local<Frame_026F5D68> frame;
    f32 temp_f0;
    f32 temp_f13;
    s32 temp_r11;
    s32 temp_r11_2;
    u32 temp_r0;

    temp_f13 = gabi::fmuls_ppc(farg0, gabi::load<f32>(0x100ABF34u)); temp_f0 = gabi::load<f32>(0x100ABF38u);
    if (temp_f13 < temp_f0) {
        gabi::store<u32>(gabi::ea(frame.get()->sp8), (u32)gabi::ftoi(temp_f13));
        temp_r11_2 = (s32)(gabi::load<u32>(gabi::ea(frame.get()->sp8)) >> 0x14 & 0xFF0);
        return gabi::fmadds(gabi::fmuls_ppc(gabi::load<f32>(temp_r11_2 + 0x1009D7A4 + 4), (f32)(f64)(gabi::load<u32>(gabi::ea(frame.get()->sp8)) & 0xFFFFFF)), gabi::load<f32>(0x100ABF3Cu), gabi::load<f32>(0x1009D7A4 + temp_r11_2));
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), (u32)gabi::ftoi(gabi::fsubs_ppc(temp_f13, temp_f0)));
    temp_r0 = gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 0x80000000u;
    temp_r11 = (s32)(temp_r0 >> 0x14 & 0xFF0);
    return gabi::fmadds(gabi::fmuls_ppc(gabi::load<f32>(temp_r11 + 0x1009D7A4 + 4), (f32)(f64)(temp_r0 & 0xFFFFFF)), gabi::load<f32>(0x100ABF3Cu), gabi::load<f32>(0x1009D7A4 + temp_r11));
}

VERIFY(0x026F5D68, func_026F5D68);
