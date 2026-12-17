#include "paintsplash.h"

static void func_021B6234(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B6234, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r3;
    s32 var_r30;

    gabi::call<void>(0x021B7830, arg0, arg1);
    if (gabi::load<s32>(arg0 + 0x120) & 0x200) {
        var_r30 = 0;
        if (gabi::load<s32>(arg0 + 0x3414) > 0) {
            temp_f31 = gabi::load<f32>(0x10020C04u);
            do {
                temp_r3 = gabi::call<s32>(0x021AE2A4, arg0, var_r30);
                if (temp_r3 != 0) {
                    gabi::store<f32>(temp_r3 + 0x13C, temp_f31); gabi::store<f32>(temp_r3 + 0x14C, temp_f31); gabi::store<f32>(temp_r3 + 0x150, temp_f31); gabi::store<f32>(temp_r3 + 0x148, temp_f31); gabi::store<f32>(temp_r3 + 0x144, temp_f31); gabi::store<f32>(temp_r3 + 0x140, temp_f31);
                }
                var_r30 += 1;
            } while (var_r30 < gabi::load<s32>(arg0 + 0x3414));
        }
    }
}

VERIFY(0x021B6234, func_021B6234);
