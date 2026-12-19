#include "paintsplash.h"
#include "g_globals.h"

static void func_02127004(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02127004, void, arg0, arg1, arg2, arg3, arg4);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 temp_f12;
    f32 temp_f13;
    f32 var_f0;
    f32 var_f10;
    f32 var_f12;

    temp_f0 = g_10016C2C.get(); var_f12 = gabi::load<f32>(arg2); temp_f10 = g_100D5804.get();
    if (var_f12 > temp_f10) {
        var_f12 = temp_f10;
        gabi::store<f32>(arg2, var_f12);
    }
    temp_f11 = gabi::fadds_ppc(g_100D5808.get(), -gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f0, gabi::load<f32>(arg4 + 0x10C)), gabi::load<f32>(arg4 + 0x19C)));
    if (var_f12 < temp_f11) {
        gabi::store<f32>(arg2, temp_f11);
    }
    temp_f11_2 = -gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f0, gabi::load<f32>(arg4 + 0x10C)), gabi::load<f32>(arg4 + 0x198));
    temp_f12 = gabi::fsubs_ppc(g_100D5810.get(), temp_f11_2); var_f0 = gabi::load<f32>(arg1);
    if (var_f0 > temp_f12) {
        var_f0 = temp_f12;
        gabi::store<f32>(arg1, var_f0);
    }
    temp_f13 = gabi::fadds_ppc(g_100D580C.get(), temp_f11_2);
    if (var_f0 < temp_f13) {
        gabi::store<f32>(arg1, temp_f13);
    }
    var_f10 = gabi::load<f32>(arg3); temp_f0_2 = g_100D5814.get();
    if (var_f10 > temp_f0_2) {
        var_f10 = temp_f0_2;
        gabi::store<f32>(arg3, var_f10);
    }
    temp_f11_3 = g_100D5818.get();
    if (var_f10 < temp_f11_3) {
        gabi::store<f32>(arg3, temp_f11_3);
    }
}

VERIFY(0x02127004, func_02127004);
