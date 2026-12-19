#include "paintsplash.h"
#include "Class_0263AA48.h"
#include "g_globals.h"

static void func_0263AA48(Class_0263AA48* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263AA48, void, arg0, arg1);
    f32 temp_f31;
    f32 temp_f3;
    u32 var_r28;
    s32 temp_r4;
    s32 var_r30;
    u32 var_r10;
    u32 temp_r8;

    if ((u32)arg1 != arg0->field_0x258.get()) {
        temp_f31 = g_10092FA8.get(); temp_f3 = g_10092FEC.get();
        if (arg1 == 1) {
            temp_r8 = arg0->field_0x0.get();
            if (temp_r8 != 0u && (s32)arg0->field_0x268.get() != 0) {
                temp_r4 = gabi::load<s32>(temp_r8 + 0x18);
                var_r10 = (u32)(temp_r4 - 1);
                do {
                    var_r10 += 1;
                } while ((s32)gabi::load<u8>(var_r10) != 0);
                if (var_r10 - temp_r4 != 0) {
                    gabi::call<void>(0x025A1B34, gabi::load<s32>(temp_r8), temp_r4, 0, 0x21, temp_f31, temp_f31, temp_f3);
                    gabi::store<u32>(gabi::ea(arg0) + 0x258, (u32)arg1); gabi::store<f32>(gabi::ea(arg0) + 0x25C, temp_f31);
                    return;
                }
                goto block_12;
            }
            goto block_12;
        }
        if (arg1 == 3) {
            gabi::call<void>(0x025A1B34, gabi::load<s32>(arg0->field_0x0.get()), 0x10093020, 0, 0x21, temp_f31, temp_f31, temp_f3);
            var_r30 = 0;
            if ((s32)arg0->field_0x24C.get() > 0) {
                var_r28 = (u32)(gabi::ea(arg0) + 0x208);
                do {
                    var_r28 += 4;
                    gabi::call<void>(0x0264EEE4, gabi::load<s32>(var_r28));
                    var_r30 += 1;
                } while (var_r30 < (s32)arg0->field_0x24C.get());
            }
        }
block_12:
        gabi::store<f32>(gabi::ea(arg0) + 0x25C, temp_f31); gabi::store<u32>(gabi::ea(arg0) + 0x258, (u32)arg1);
    }
}

VERIFY(0x0263AA48, func_0263AA48);
