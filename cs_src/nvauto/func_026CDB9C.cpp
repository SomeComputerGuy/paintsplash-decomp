#include "paintsplash.h"

struct Frame_026CDB9C {
    u8 sp8[0x10];
};

static s32 func_026CDB9C(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026CDB9C, s32, arg0, arg1, farg0);
    gabi::Local<Frame_026CDB9C> frame;
    f32 temp_f11;
    f32 temp_f13;
    f32 temp_f7;
    s32 temp_r7;
    s32 var_r3;
    u32 temp_r11;
    u32 temp_r9;
    u32 var_r12;

    temp_r7 = gabi::load<s32>(arg0); temp_r9 = (u32)(arg0 + 0x1C);
    if (temp_r7 == 1) {
        return gabi::load<s32>(temp_r9 + 4);
    }
    var_r12 = temp_r9 + arg1 * 8;
    temp_r11 = var_r12;
    if ((u32)(arg1 + 1) != (u32)temp_r7) {
        var_r12 += 8;
    }
    temp_f7 = gabi::load<f32>(temp_r11);
    temp_f11 = gabi::fsubs_ppc(gabi::load<f32>(var_r12), temp_f7); var_r3 = gabi::load<s32>(temp_r11 + 4);
    if (temp_f11 != gabi::load<f32>(0x100A72D0u)) {
        temp_f13 = gabi::fdivs_ppc(gabi::fsubs_ppc(farg0, temp_f7), temp_f11);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fmadds((f32)(f64)var_r3, gabi::fsubs_ppc(gabi::load<f32>(0x100A72D8u), temp_f13), gabi::fmuls_ppc((f32)(f64)gabi::load<s32>(var_r12 + 4), temp_f13))));
        var_r3 = gabi::load<s32>(gabi::ea(frame.get()->sp8));
    }
    return var_r3;
}

VERIFY(0x026CDB9C, func_026CDB9C);
