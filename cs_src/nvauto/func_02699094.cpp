#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02699094 {
    u8 sp8[0x10];
};

static f32 func_02699094(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02699094, f32, farg0, farg1, farg2);
    gabi::Local<Frame_02699094> frame;
    f32 var_f0;
    f32 var_f6;
    f32 var_f7;
    f32 var_f8;

    if (!(farg0 < farg2)) {
        var_f0 = g_1009EC7C.get(); var_f8 = gabi::fsubs_ppc(farg2, farg1); var_f6 = gabi::fsubs_ppc(farg0, farg2); var_f7 = farg1;
        if (var_f8 != g_1009EC78.get()) {
            gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fdivs_ppc(var_f6, var_f8)));
            return gabi::fmadds(var_f0, gabi::fnmsubs(var_f8, (f32)(f64)gabi::load<s32>(gabi::ea(frame.get()->sp8)), var_f6), var_f7);
        }
        return farg1;
    }
    if (farg0 < farg1) {
        var_f0 = g_1009EDAC.get(); var_f8 = gabi::fsubs_ppc(farg2, farg1); var_f6 = gabi::fsubs_ppc(farg1, farg0); var_f7 = farg2;
        if (var_f8 == g_1009EC78.get()) {
            return farg1;
        }
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::ftoi(gabi::fdivs_ppc(var_f6, var_f8)));
        return gabi::fmadds(var_f0, gabi::fnmsubs(var_f8, (f32)(f64)gabi::load<s32>(gabi::ea(frame.get()->sp8)), var_f6), var_f7);
    }
    return farg0;
}

VERIFY(0x02699094, func_02699094);
