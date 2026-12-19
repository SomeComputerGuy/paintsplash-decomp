#include "paintsplash.h"
#include "Class_02369294.h"
#include "g_globals.h"

static void func_02369294(Class_02369294* arg0)
{
    PAINTSPLASH_FUNC(0x02369294, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f9;

    temp_f0 = g_1003A0E4.get();
    if (!(arg0->field_0x38.get() < temp_f0)) {
        temp_f9 = gabi::fadds_ppc(arg0->field_0x3C.get(), gabi::load<f32>(g_100B5F30.get() + 0x58)); temp_f12 = arg0->field_0x38.get();
        gabi::store<f32>(gabi::ea(arg0) + 0x3C, temp_f9);
        temp_f10 = arg0->field_0x34.get();
        if (!(temp_f9 < temp_f12)) {
            gabi::store<f32>(gabi::ea(arg0) + 0x3C, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x2C, temp_f10);
            arg0->field_0x38 = g_1003A0E0.get();
            return;
        }
        temp_f12_2 = gabi::fdivs_ppc(temp_f9, temp_f12); temp_f11 = arg0->field_0x30.get();
        gabi::store<f32>(gabi::ea(arg0) + 0x2C, gabi::fmadds(gabi::fmuls_ppc(gabi::fsubs_ppc(temp_f10, temp_f11), temp_f12_2), temp_f12_2, temp_f11));
    }
}

VERIFY(0x02369294, func_02369294);
