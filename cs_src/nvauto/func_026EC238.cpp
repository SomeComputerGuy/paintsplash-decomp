#include "paintsplash.h"

struct Frame_026EC238 {
    u8 sp8[0xC];
};

static void func_026EC238(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x026EC238, void, arg0, arg1, arg2, arg3, farg0, farg1, farg2, farg3);
    gabi::Local<Frame_026EC238> frame;
    f32 temp_f11;
    f32 temp_f1;
    f32 temp_f31;
    f32 var_f11;

    temp_f31 = gabi::load<f32>(0x100AB888u);
    var_f11 = temp_f31;
    if (farg0 > farg2) {
        if ((u32)arg0 != 1) {
            if ((u32)arg0 != 2) {
                gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f31, var_f11), (f32)(f64)arg1)));
                gabi::store<f32>(arg2, var_f11);
                gabi::store<s32>(arg3, -gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                return;
            }
            temp_f11 = gabi::fnmsubs(gabi::fdivs_ppc(gabi::fsubs_ppc(farg0, farg2), farg3), gabi::fsubs_ppc(temp_f31, farg1), temp_f31);
            var_f11 = temp_f11 >= 0.0f ? temp_f11 : gabi::load<f32>(0x100AB88Cu);
            goto block_6;
        }
        temp_f1 = gabi::call<f32>(0x0274CBB0, farg1, gabi::fdivs_ppc(gabi::fsubs_ppc(farg0, farg2), farg3));
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f31, temp_f1), (f32)(f64)arg1)));
        gabi::store<f32>(arg2, temp_f1);
        gabi::store<s32>(arg3, -gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        return;
    }
block_6:
        ;
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f31, var_f11), (f32)(f64)arg1)));
    gabi::store<f32>(arg2, var_f11);
    gabi::store<s32>(arg3, -gabi::load<s32>(gabi::ea(frame.get()->sp8)));
}

VERIFY(0x026EC238, func_026EC238);
