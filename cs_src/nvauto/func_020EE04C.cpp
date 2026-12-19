#include "paintsplash.h"

static s32 func_020EE04C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020EE04C, s32, arg0, arg1, arg2);
    s32 temp_r8;
    u32 var_r11;
    u32 temp_r7;
    u32 var_r12;

    temp_r7 = gabi::load<u32>(arg1 + 4);
    if (temp_r7 != (u32)arg2) {
        if ((s32)temp_r7 != 0) {
            temp_r8 = gabi::load<s32>(temp_r7 + 0x9C);
            if (temp_r8 & 0x08000000) {
                return 1;
            }
            if (temp_r8 & 0x40) {
                var_r11 = 0u;
                if (gabi::load<u32>(temp_r7 + 0x110) > 0) {
                    var_r12 = gabi::load<u32>(temp_r7 + 0x10C);
loop_7:
                    if (gabi::load<u32>(var_r12 + 4) == 0u || !(gabi::load<s32>(gabi::load<u32>(var_r12 + 4) + 0x9C) & 0x08000000)) {
                        var_r11 += 1;
                        var_r12 += 0x10;
                        if (var_r11 >= gabi::load<u32>(temp_r7 + 0x10C + 4)) {
                            return 0;
                        }
                        goto loop_7;
                    }
                    return 1;
                }
            }
            return 0;
        }
        return 0;
    }
    return 1;
}

VERIFY(0x020EE04C, func_020EE04C);
