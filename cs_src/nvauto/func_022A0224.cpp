#include "paintsplash.h"
#include "Class_022A0224.h"
#include "g_globals.h"

static void func_022A0224(Class_022A0224* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022A0224, void, arg0, farg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f13;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f13;
    f32 var_f9;
    u32 temp_r11;
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(arg0->field_0x0.get() + 0x64);
    temp_f13 = gabi::load<f32>(temp_r9 + 0x20); temp_f10 = arg0->field_0x18.get(); temp_f0 = g_1002C548.get(); temp_f6 = gabi::load<f32>(temp_r9 + 0x24);
    if (__builtin_fabsf(gabi::fsubs_ppc(temp_f10, temp_f13)) < temp_f0) {
        var_f9 = temp_f10;
        if (gabi::load<f32>(temp_r9 + 0x20) == var_f9) {
        } else {
            goto block_4;
        }
    } else {
        var_f9 = gabi::fmadds(gabi::fsubs_ppc(temp_f10, temp_f13), gabi::fmuls_ppc(arg0->field_0x20.get(), farg0), temp_f13);
        if (gabi::load<f32>(temp_r9 + 0x20) != var_f9) {
block_4:
            gabi::store<f32>(temp_r9 + 0x20, var_f9);
            gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
        }
    }
    temp_f7 = arg0->field_0x1C.get(); temp_r11 = gabi::load<u32>(arg0->field_0x0.get() + 0x64);
    temp_f8 = gabi::load<f32>(temp_r11 + 0x24);
    if (__builtin_fabsf(gabi::fsubs_ppc(temp_f7, temp_f6)) < temp_f0) {
        var_f13 = temp_f7;
        if (temp_f8 == var_f13) {
            return;
        }
        gabi::store<f32>(temp_r11 + 0x24, var_f13);
        gabi::store<s8>(gabi::load<u32>(temp_r11 + 0x10), (s8)1);
        return;
    }
    var_f13 = gabi::fmadds(gabi::fsubs_ppc(temp_f7, temp_f6), gabi::fmuls_ppc(arg0->field_0x20.get(), farg0), temp_f6);
    if (temp_f8 != var_f13) {
        gabi::store<f32>(temp_r11 + 0x24, var_f13);
        gabi::store<s8>(gabi::load<u32>(temp_r11 + 0x10), (s8)1);
    }
}

VERIFY(0x022A0224, func_022A0224);
