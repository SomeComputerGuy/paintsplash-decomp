#include "paintsplash.h"
#include "Class_10020D80.h"
#include "g_globals.h"

static void func_021B6234(Class_10020D80* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B6234, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r3;
    s32 var_r30;

    gabi::call<void>(0x021B7830, gabi::ea(arg0), arg1);
    if ((s32)arg0->field_0x120.get() & 0x200) {
        var_r30 = 0;
        if ((s32)arg0->mCount0x3414.get() > 0) {
            temp_f31 = g_10020C04.get();
            do {
                temp_r3 = gabi::call<s32>(0x021AE2A4, gabi::ea(arg0), var_r30);
                if (temp_r3 != 0) {
                    gabi::store<f32>(temp_r3 + 0x13C, temp_f31); gabi::store<f32>(temp_r3 + 0x14C, temp_f31); gabi::store<f32>(temp_r3 + 0x150, temp_f31); gabi::store<f32>(temp_r3 + 0x148, temp_f31); gabi::store<f32>(temp_r3 + 0x144, temp_f31); gabi::store<f32>(temp_r3 + 0x140, temp_f31);
                }
                var_r30 += 1;
            } while (var_r30 < (s32)arg0->mCount0x3414.get());
        }
    }
}

VERIFY(0x021B6234, func_021B6234);
