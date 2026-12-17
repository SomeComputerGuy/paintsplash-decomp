#include "paintsplash.h"

static s32 func_026763B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026763B4, s32, arg0, arg1);
    u32 var_r11;
    u32 var_r9;
    u8 temp_r0;
    u8 temp_r12;

    if ((s32)gabi::load<u8>(arg0) != 0 && (s32)gabi::load<u8>(arg1) != 0) {
        return (gabi::load<s32>(arg0 + 4) ^ gabi::load<s32>(arg1 + 4)) == 0;
    }
    if ((s32)gabi::load<u8>(arg0 + 1) != 0 && (s32)gabi::load<u8>(arg1 + 1) != 0) {
        var_r9 = (u32)(gabi::load<s32>(arg0 + 8) - 1); var_r11 = (u32)(gabi::load<s32>(arg1 + 8) - 1);
loop_6:
        var_r9 += 1;
        temp_r12 = gabi::load<u8>(var_r9);
        var_r11 += 1;
        temp_r0 = gabi::load<u8>(var_r11);
        if (temp_r12 == temp_r0) {
            if (temp_r12 != 0) {
                goto loop_6;
            }
        }
        return temp_r0 == temp_r12;
    }
    return 0;
}

VERIFY(0x026763B4, func_026763B4);
