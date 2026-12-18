#include "paintsplash.h"

static void func_025BB02C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025BB02C, void, arg0, arg1, arg2, arg3, arg4, farg0, farg1, farg2);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f27;
    f32 temp_f29;
    f32 temp_f2;
    f32 var_f25;
    f32 var_f31;

    temp_f22 = gabi::load<f32>(arg1 + 4); temp_f23 = gabi::load<f32>(arg1 + 0xC); var_f25 = gabi::load<f32>(arg1 + 0x14); temp_f29 = gabi::load<f32>(arg1 + 0x18); temp_f24 = gabi::load<f32>(arg1 + 0x10); var_f31 = gabi::load<f32>(arg1 + 8);
    temp_f27 = gabi::call<f32>(0x024137DC, temp_f22, temp_f23, farg0, farg2);
    temp_f1 = gabi::call<f32>(0x024137DC, temp_f22, temp_f23, temp_f24, temp_f29);
    if (temp_f27 < temp_f1) {
        gabi::store<f32>(arg2, farg0);
        gabi::store<f32>(arg4, farg2);
        if (var_f31 > var_f25) {
            goto block_4;
        }
    } else {
        temp_f2 = gabi::call<f32>(0x02413694, temp_f22, temp_f23, farg0, farg2);
        gabi::store<f32>(arg2, temp_f22);
        gabi::store<f32>(arg4, temp_f23);
        gabi::call<void>(0x02413868, arg2, arg4, temp_f1, temp_f2);
        if (var_f31 > var_f25) {
block_4:
            temp_f0 = var_f31;
            var_f31 = var_f25;
            var_f25 = temp_f0;
        }
    }
    if (!(var_f31 > farg1)) {
        var_f31 = gabi::fsubs_ppc(var_f25, farg1) >= 0.0f ? farg1 : var_f25;
    }
    gabi::store<f32>(arg3, var_f31);
}

VERIFY(0x025BB02C, func_025BB02C);
