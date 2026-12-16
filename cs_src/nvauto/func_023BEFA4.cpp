#include "paintsplash.h"

static s32 func_023BEFA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BEFA4, s32, arg0);
    s32 temp_r11;
    s32 var_r0;

    if (arg0 != 0) {
        temp_r11 = gabi::load<s32>(arg0 + 0x40);
        var_r0 = 0;
        if (temp_r11 != 0) {
            var_r0 = arg0 + 0x40 + temp_r11;
        }
        if (gabi::call<s32>(0x026A11F0, var_r0, 0x100405DC) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

VERIFY(0x023BEFA4, func_023BEFA4);
