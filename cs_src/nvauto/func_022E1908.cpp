#include "paintsplash.h"

struct Frame_022E1908 {
    u8 sp8[0xC];
};

static s32 func_022E1908(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022E1908, s32, arg0, arg1, arg2);
    gabi::Local<Frame_022E1908> frame;
    f32 temp_f0;
    f32 temp_f0_ps1;
    f32 temp_f13;
    f32 temp_f1;
    s32 var_r3;

    temp_f0 = gabi::fsubs_ppc(gabi::load<f32>(arg0), gabi::load<f32>(arg1)); temp_f0_ps1 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 4), gabi::load<f32>(arg1 + 4)); temp_f13 = gabi::fsubs_ppc(gabi::load<f32>(arg0 + 8), gabi::load<f32>(arg1 + 8));
    temp_f1 = gabi::call<f32>(0x0274C924, gabi::fmadds(temp_f13, temp_f13, gabi::fadds_ppc(gabi::fmuls_ppc(temp_f0, temp_f0), gabi::fmuls_ppc(temp_f0_ps1, temp_f0_ps1))));
    var_r3 = 0;
    if (arg2 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fdivs_ppc(temp_f1, gabi::load<f32>(0x100B504Cu))));
        return gabi::load<s32>(gabi::ea(frame.get()->sp8));
    }
    if (arg2 == 1) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fdivs_ppc(temp_f1, gabi::load<f32>(0x100B5050u))));
        var_r3 = gabi::load<s32>(gabi::ea(frame.get()->sp8));
    }
    return var_r3;
}

VERIFY(0x022E1908, func_022E1908);
