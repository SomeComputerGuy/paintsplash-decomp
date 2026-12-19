#include "paintsplash.h"

struct Frame_0223FCFC {
    u8 sp8[0x10];
};

static f32 func_0223FCFC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0223FCFC, f32, arg0, farg0);
    gabi::Local<Frame_0223FCFC> frame;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f13;
    s32 temp_r0;

    temp_f10 = gabi::load<f32>(arg0 + 0x44);
    temp_f13 = gabi::fmuls_ppc(gabi::fdivs_ppc(gabi::fsubs_ppc(farg0, temp_f10), gabi::fsubs_ppc(gabi::load<f32>(arg0 + 0x48), temp_f10)), gabi::load<f32>(0x10028C6Cu));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(temp_f13));
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) >= 0x63) {
        return gabi::load<f32>(arg0 + 0x1D8);
    }
    if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) < 0) {
        return gabi::load<f32>(arg0 + 0x4C);
    }
    temp_r0 = gabi::load<s32>(gabi::ea(frame.get()->sp8)) * 4; temp_f11 = gabi::fsubs_ppc(temp_f13, (f32)(f64)gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    return (f32)gabi::fmadd((f64)gabi::load<f32>(arg0 + 0x4C + temp_r0), gabi::fsub_ppc(gabi::load<f64>(0x10028C78u), (f64)temp_f11), (f64)gabi::fmuls_ppc(gabi::load<f32>(arg0 + temp_r0 + 0x50), temp_f11));
}

VERIFY(0x0223FCFC, func_0223FCFC);
