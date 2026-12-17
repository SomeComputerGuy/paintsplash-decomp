#include "paintsplash.h"

static void func_026E039C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E039C, void, arg0);
    s32 var_r11;
    s32 var_r12;
    u32 temp_r9;

    var_r11 = 0;
    temp_r9 = gabi::call<u32>(0x026E02EC, gabi::load<f32>(arg0 + 0x398));
    if (gabi::load<s32>(arg0 + 0x368) > 0) {
        var_r12 = arg0;
loop_2:
        if (temp_r9 >= 0x3E80) {
            gabi::call<void>(0x026E0388, var_r12, 0, 0);
            var_r11 += 1;
            var_r12 += 0x1B4;
            if (var_r11 >= gabi::load<s32>(arg0 + 0x368)) {
                return;
            }
            goto loop_2;
        }
        gabi::call<void>(0x026E0388, var_r12, 1, (s32)temp_r9);
        var_r11 += 1;
        var_r12 += 0x1B4;
        if (var_r11 >= gabi::load<s32>(arg0 + 0x368)) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x026E039C, func_026E039C);
