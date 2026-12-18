#include "paintsplash.h"

static void func_0263B3CC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0263B3CC, void, arg0, farg0);
    f32 temp_f12;
    s32 var_r31;
    u32 var_r29;
    u32 temp_r3;

    gabi::call<void>(0x0263AE70, arg0, gabi::load<s32>(arg0 + 0x258), farg0);
    if (gabi::load<s32>(arg0 + 0x258) != -1) {
        temp_f12 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x25C), farg0);
        if (temp_f12 < gabi::load<f32>(0x10093070u)) {
            gabi::store<f32>(arg0 + 0x25C, temp_f12);
        }
    }
    var_r31 = 0;
    if (gabi::load<s32>(arg0 + 0x208) > 0) {
        var_r29 = (u32)(arg0 + 4);
        do {
            var_r29 += 4;
            temp_r3 = gabi::load<u32>(var_r29);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3, farg0);
            var_r31 += 1;
        } while (var_r31 < gabi::load<s32>(arg0 + 0x208));
    }
}

VERIFY(0x0263B3CC, func_0263B3CC);
