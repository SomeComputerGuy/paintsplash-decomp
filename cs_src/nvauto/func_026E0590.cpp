#include "paintsplash.h"

static void func_026E0590(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E0590, void, arg0);
    s32 var_r30;
    s32 var_r31;
    u8 temp_r5;

    var_r31 = 0;
    if (gabi::load<s32>(arg0 + 0x368) > 0) {
        var_r30 = arg0;
loop_2:
        temp_r5 = gabi::load<u8>(arg0 + 0x383);
        if ((s32)temp_r5 != 0) {
            gabi::call<void>(0x026E057C, var_r30, 1, (s32)temp_r5);
            var_r31 += 1;
            var_r30 += 0x1B4;
            if (var_r31 >= gabi::load<s32>(arg0 + 0x368)) {
                return;
            }
            goto loop_2;
        }
        gabi::call<void>(0x026E057C, var_r30, 0, 0);
        var_r31 += 1;
        var_r30 += 0x1B4;
        if (var_r31 >= gabi::load<s32>(arg0 + 0x368)) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x026E0590, func_026E0590);
