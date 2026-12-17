#include "paintsplash.h"

static s32 func_026D0CEC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D0CEC, s32, arg0, arg1);
    s32 temp_r3;
    s32 var_r31;

    var_r31 = -1;
    if ((s32)((u32)arg1 >> 0x18) == 1) {
        temp_r3 = gabi::call<s32>(0x026D046C, arg0, arg1);
        if (temp_r3 != 0 && gabi::call<s32>(0x026D0CC0, temp_r3) == 2) {
            gabi::call<void>(0x026D0CB4, temp_r3);
            var_r31 = gabi::load<s32>(gabi::cpu->r[3] + 0x20);
        }
    }
    return var_r31;
}

VERIFY(0x026D0CEC, func_026D0CEC);
