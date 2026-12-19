#include "paintsplash.h"
#include "Class_021BFA2C.h"
#include "g_globals.h"

static void func_021BF7E0(Class_021BFA2C* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021BF7E0, void, arg0, arg1, arg2, arg3, arg4);
    f32 temp_f0;
    f32 temp_f13;
    f32 var_f12;
    f32 var_f12_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r27;

    temp_f0 = g_10021384.get(); temp_r27 = arg0->field_0x2BC8.get(); temp_f13 = arg0->field_0x2C30.get();
    if (arg0->field_0x120.get() >> 0x14 & 1) {
        if (arg4 != 0) {
            gabi::store<f32>(arg1, gabi::fadds_ppc(arg0->field_0x48.get(), temp_f13));
            gabi::store<f32>(arg2, gabi::fadds_ppc(arg0->field_0x4C.get(), arg0->field_0x2C34.get()));
            gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::fadds_ppc(arg0->field_0x50.get(), arg0->field_0x2C38.get()), temp_f0));
            temp_r0 = arg0->field_0x120.get();
            if (!(temp_r0 >> 0x10 & 1) && !(temp_r0 >> 0x11 & 1)) {
                gabi::call<void>(0x021369C4, (s32)temp_r27, arg1, arg3, gabi::load<f32>(temp_r27 + 0xC), gabi::load<f32>(temp_r27 + 0x14));
                gabi::store<f32>(arg1, gabi::fadds_ppc(gabi::load<f32>(arg1), gabi::load<f32>(temp_r27 + 0xC)));
                gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), gabi::load<f32>(temp_r27 + 0x10)));
                gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg3), gabi::load<f32>(temp_r27 + 0x14)));
                return;
            }
            var_f12 = gabi::load<f32>(arg1);
            if (gabi::load<s32>(temp_r27 + 0x3408) == 1) {
                var_f12 = -var_f12;
                gabi::store<f32>(arg1, var_f12);
            }
            gabi::store<f32>(arg1, gabi::fadds_ppc(var_f12, gabi::load<f32>(temp_r27 + 0xC)));
            gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), gabi::load<f32>(temp_r27 + 0x10)));
            gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg3), gabi::load<f32>(temp_r27 + 0x14)));
            return;
        }
        gabi::store<f32>(arg1, temp_f13);
        gabi::store<f32>(arg2, arg0->field_0x2C34.get());
        gabi::store<f32>(arg3, gabi::fadds_ppc(arg0->field_0x2C38.get(), temp_f0));
        temp_r0_2 = arg0->field_0x120.get();
        if (!(temp_r0_2 >> 0x10 & 1) && !(temp_r0_2 >> 0x11 & 1)) {
            gabi::call<void>(0x021369C4, (s32)temp_r27, arg1, arg3, gabi::load<f32>(temp_r27 + 0x94), gabi::load<f32>(temp_r27 + 0x9C));
            gabi::store<f32>(arg1, gabi::fadds_ppc(gabi::load<f32>(arg1), arg0->field_0x94.get()));
            gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), arg0->field_0x98.get()));
        } else {
            goto block_14;
        }
        goto block_17;
    }
    gabi::store<f32>(arg1, temp_f13);
    gabi::store<f32>(arg2, arg0->field_0x2C34.get());
    gabi::store<f32>(arg3, gabi::fadds_ppc(arg0->field_0x2C38.get(), temp_f0));
    temp_r0_3 = arg0->field_0x120.get();
    if (!(temp_r0_3 >> 0x10 & 1) && !(temp_r0_3 >> 0x11 & 1)) {
        gabi::call<void>(0x021369C4, (s32)temp_r27, arg1, arg3, arg0->field_0x94.get(), arg0->field_0x9C.get());
        gabi::store<f32>(arg1, gabi::fadds_ppc(gabi::load<f32>(arg1), arg0->field_0x94.get()));
        gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), arg0->field_0x98.get()));
    } else {
block_14:
        var_f12_2 = gabi::load<f32>(arg1);
        if (gabi::load<s32>(temp_r27 + 0x3408) == 1) {
            var_f12_2 = -var_f12_2;
            gabi::store<f32>(arg1, var_f12_2);
        }
        gabi::store<f32>(arg1, gabi::fadds_ppc(var_f12_2, arg0->field_0x94.get()));
        gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), arg0->field_0x98.get()));
    }
block_17:
    gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg3), arg0->field_0x9C.get()));
}

VERIFY(0x021BF7E0, func_021BF7E0);
