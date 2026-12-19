#include "paintsplash.h"

struct Frame_026A364C {
    u8 sp8[0x10];
};

static void func_026A364C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026A364C, void, arg0, farg0);
    gabi::Local<Frame_026A364C> frame;
    f32 temp_f13;

    temp_f13 = (f32)(gabi::fsubs_ppc(gabi::load<f32>(0x1009EE90u), farg0) >= 0.0f ? farg0 : gabi::load<f64>(0x1009EE88u));
    gabi::store<s16>(gabi::ea(frame.get()->sp8), gabi::quantize_s16(gabi::fmuls_ppc((f32)(gabi::fsubs_ppc(gabi::load<f32>(0x1009EEA0u), temp_f13) >= 0.0f ? gabi::load<f64>(0x1009EE98u) : temp_f13), gabi::load<f32>(0x1009EE80u))));
    gabi::store<s32>(arg0 + 4, (s32)(gabi::load<s32>(arg0 + 4) & ~0xFFF00000u | gabi::load<s16>(gabi::ea(frame.get()->sp8)) << 0x14));
}

VERIFY(0x026A364C, func_026A364C);
