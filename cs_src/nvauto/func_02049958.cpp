#include "paintsplash.h"

static void func_02049958(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02049958, void, arg0, arg1);
    s32 var_r3;
    u32 var_r11;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 8)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, arg1); var_r11 = 0u; gabi::store<u32>(var_r3 + 4, 0u);
loop_4:
        if (var_r11 < gabi::load<u32>(arg1 + 0x44) && gabi::load<s32>(var_r11 * 4 + gabi::load<s32>(gabi::load<s32>(var_r3) + 0x40)) == 0) {
            var_r11 += 1;
            gabi::store<u32>(var_r3 + 4, var_r11);
            goto loop_4;
        }
    }
}

VERIFY(0x02049958, func_02049958);
