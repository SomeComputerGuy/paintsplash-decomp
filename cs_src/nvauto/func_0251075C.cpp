#include "paintsplash.h"

static void func_0251075C(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x0251075C, void, arg0, farg0, farg1);
    f32 temp_f30;
    f32 var_f31;

    var_f31 = farg0;
    temp_f30 = farg1 - farg0;
    gabi::call<s32>(0x0225C4EC, arg0);
    if (temp_f30 > gabi::load<f32>(0x1006C3BCu)) {
        var_f31 += (f32)(f64)gabi::call<s32>(0x0274A3E4) * temp_f30 / gabi::load<f32>(0x1006C3C8u);
    }
    gabi::call<s32>(0x025106A0, arg0, 0, var_f31);
}

VERIFY(0x0251075C, func_0251075C);
