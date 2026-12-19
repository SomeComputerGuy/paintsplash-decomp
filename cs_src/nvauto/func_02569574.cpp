#include "paintsplash.h"
#include "g_globals.h"

static void func_02569574(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02569574, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 var_f11;
    f32 var_f13;

    temp_f0 = g_1007B908.get();
    if ((u32)arg1 >= 1) {
        if ((u32)arg1 != 1) {
            if ((u32)arg1 >= 3) {
                if ((u32)arg1 != 3) {
                    gabi::store<f32>(arg0 + 4, temp_f0); gabi::store<f32>(arg0 + 8, temp_f0); gabi::store<f32>(arg0, temp_f0);
                    return;
                }
                var_f11 = gabi::fadds_ppc(gabi::load<f32>(arg2 + 0xC), gabi::load<f32>(arg2 + 0x14)); var_f13 = gabi::fsubs_ppc(gabi::load<f32>(arg2 + 0x10), gabi::load<f32>(arg2 + 0x18));
                gabi::store<f32>(arg0 + 4, temp_f0); gabi::store<f32>(arg0, var_f11); gabi::store<f32>(arg0 + 8, var_f13);
                return;
            }
            var_f11 = gabi::fsubs_ppc(gabi::load<f32>(arg2 + 0xC), gabi::load<f32>(arg2 + 0x14)); var_f13 = gabi::fsubs_ppc(gabi::load<f32>(arg2 + 0x10), gabi::load<f32>(arg2 + 0x18));
            gabi::store<f32>(arg0 + 4, temp_f0); gabi::store<f32>(arg0, var_f11); gabi::store<f32>(arg0 + 8, var_f13);
            return;
        }
        var_f11 = gabi::fsubs_ppc(gabi::load<f32>(arg2 + 0xC), gabi::load<f32>(arg2 + 0x14)); var_f13 = gabi::fadds_ppc(gabi::load<f32>(arg2 + 0x10), gabi::load<f32>(arg2 + 0x18));
        gabi::store<f32>(arg0 + 4, temp_f0); gabi::store<f32>(arg0, var_f11); gabi::store<f32>(arg0 + 8, var_f13);
        return;
    }
    var_f11 = gabi::fadds_ppc(gabi::load<f32>(arg2 + 0xC), gabi::load<f32>(arg2 + 0x14)); var_f13 = gabi::fadds_ppc(gabi::load<f32>(arg2 + 0x10), gabi::load<f32>(arg2 + 0x18));
    gabi::store<f32>(arg0 + 4, temp_f0); gabi::store<f32>(arg0, var_f11); gabi::store<f32>(arg0 + 8, var_f13);
}

VERIFY(0x02569574, func_02569574);
