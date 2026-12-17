#include "paintsplash.h"

static void func_02401018(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02401018, void, arg0, farg0);
    f32 temp_f0;
    f32 temp_f13;
    f32 var_f1;

    var_f1 = farg0;
    if ((s32)gabi::load<u8>(arg0 + 0x4F0) != 0) {
        temp_f0 = gabi::load<f32>(0x10043614u);
        if ((s32)gabi::load<u8>(arg0 + 0x482) == 0) {
            gabi::store<u8>(arg0 + 0x482, 1u); gabi::store<f32>(arg0 + 0x484, temp_f0);
            if (!(var_f1 > temp_f0)) {
                var_f1 = gabi::load<f32>(0x100B592Cu);
            }
            gabi::store<f32>(arg0 + 0x488, var_f1);
            return;
        }
        temp_f13 = gabi::load<f32>(arg0 + 0x488);
        if (temp_f13 > temp_f0) {
            gabi::store<f32>(arg0 + 0x488, var_f1);
            gabi::store<f32>(arg0 + 0x484, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0x484), gabi::fdivs_ppc(var_f1, temp_f13)));
        }
    }
}

VERIFY(0x02401018, func_02401018);
