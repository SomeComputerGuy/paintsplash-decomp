#include "paintsplash.h"

static s32 func_026971A4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026971A4, s32, arg0, arg1, arg2);
    u32 temp_r9;
    u32 temp_r9_2;
    u32 var_r11;

    if ((u32)arg2 >= 1) {
        if ((u32)arg2 != 1) {
            if ((u32)arg2 != 2) {
                return 0;
            }
            temp_r9 = gabi::load<u32>(arg0 + 0x14);
            var_r11 = temp_r9 + gabi::load<s32>(arg0 + 0x1C) - arg1;
            if (var_r11 >= temp_r9) {
                goto block_9;
            }
            return 0;
        }
        var_r11 = gabi::load<u32>(arg0 + 0x18) + arg1;
        if (var_r11 < gabi::load<u32>(arg0 + 0x14)) {
            return 0;
        }
        goto block_9;
    }
    temp_r9_2 = gabi::load<u32>(arg0 + 0x14);
    var_r11 = temp_r9_2 + arg1;
    if (var_r11 < temp_r9_2) {
        return 0;
    }
block_9:
    if (var_r11 > gabi::load<u32>(arg0 + 0x14) + gabi::load<s32>(arg0 + 0x1C)) {
        return 0;
    }
    gabi::store<u32>(arg0 + 0x18, var_r11);
    return 1;
}

VERIFY(0x026971A4, func_026971A4);
