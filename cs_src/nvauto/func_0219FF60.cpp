#include "paintsplash.h"

static s32 func_0219FF60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0219FF60, s32, arg0, arg1);
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r11;
    u32 temp_r3;

    temp_r9 = gabi::load<s32>(arg0 + 0x2C28);
    if (temp_r9 > 0) {
        var_ctr = temp_r9; var_r11 = 0;
loop_2:
        temp_r3 = (u32)(arg0 + 0x25C + var_r11);
        if (gabi::load<u32>(temp_r3 + 0x58) != (u32)arg1) {
            var_r11 += 0x6C;
            var_ctr -= 1;
            if (var_ctr == 0) {
                return 0x100D6AD0;
            }
            goto loop_2;
        }
        return (s32)temp_r3;
    }
    return 0x100D6AD0;
}

VERIFY(0x0219FF60, func_0219FF60);
