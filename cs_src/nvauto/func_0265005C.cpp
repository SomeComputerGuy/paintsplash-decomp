#include "paintsplash.h"

static void func_0265005C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265005C, void, arg0, arg1);
    f32 var_f31;
    u32 var_r31;
    u32 temp_r11;
    s32 temp_r0;
    s32 var_r30;

    temp_r0 = gabi::load<s32>(arg0 + 0x1654);
    if (arg1 != 0) {
        var_r30 = 0; var_f31 = gabi::load<f32>(0x10094444u);
        if (temp_r0 > 0) {
            goto block_4;
        }
    } else {
        var_r30 = 0; var_f31 = gabi::load<f32>(0x10094440u);
        if (temp_r0 > 0) {
block_4:
            var_r31 = (u32)(arg0 + 0xD50);
            do {
                var_r31 += 4;
                temp_r11 = gabi::load<u32>(var_r31);
                if (temp_r11 != 0u) {
                    gabi::call<void>(0x0264FFA0, gabi::load<s32>(temp_r11), var_f31);
                }
                var_r30 += 1;
            } while (var_r30 < gabi::load<s32>(arg0 + 0x1654));
        }
    }
}

VERIFY(0x0265005C, func_0265005C);
