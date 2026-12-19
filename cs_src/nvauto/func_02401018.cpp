#include "paintsplash.h"
#include "Class_024011C8.h"
#include "g_globals.h"

static void func_02401018(Class_024011C8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02401018, void, arg0, farg0);
    f32 temp_f0;
    f32 temp_f13;
    f32 var_f1;

    var_f1 = farg0;
    if ((s32)arg0->field_0x4F0.get() != 0) {
        temp_f0 = g_10043614.get();
        if ((s32)arg0->field_0x482.get() == 0) {
            gabi::store<u8>(gabi::ea(arg0) + 0x482, 1u); gabi::store<f32>(gabi::ea(arg0) + 0x484, temp_f0);
            if (!(var_f1 > temp_f0)) {
                var_f1 = g_100B592C.get();
            }
            arg0->field_0x488 = var_f1;
            return;
        }
        temp_f13 = arg0->field_0x488.get();
        if (temp_f13 > temp_f0) {
            gabi::store<f32>(gabi::ea(arg0) + 0x488, var_f1);
            gabi::store<f32>(gabi::ea(arg0) + 0x484, gabi::fmuls_ppc(arg0->field_0x484.get(), gabi::fdivs_ppc(var_f1, temp_f13)));
        }
    }
}

VERIFY(0x02401018, func_02401018);
