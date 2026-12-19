#include "paintsplash.h"
#include "Class_0264FB6C.h"
#include "g_globals.h"

static void func_0265005C(Class_0264FB6C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265005C, void, arg0, arg1);
    f32 var_f31;
    u32 var_r31;
    u32 temp_r11;
    s32 temp_r0;
    s32 var_r30;

    temp_r0 = (s32)arg0->field_0x1654.get();
    if (arg1 != 0) {
        var_r30 = 0; var_f31 = g_10094444.get();
        if (temp_r0 > 0) {
            goto block_4;
        }
    } else {
        var_r30 = 0; var_f31 = g_10094440.get();
        if (temp_r0 > 0) {
block_4:
            var_r31 = (u32)(gabi::ea(arg0) + 0xD50);
            do {
                var_r31 += 4;
                temp_r11 = gabi::load<u32>(var_r31);
                if (temp_r11 != 0u) {
                    gabi::call<void>(0x0264FFA0, gabi::load<s32>(temp_r11), var_f31);
                }
                var_r30 += 1;
            } while (var_r30 < (s32)arg0->field_0x1654.get());
        }
    }
}

VERIFY(0x0265005C, func_0265005C);
