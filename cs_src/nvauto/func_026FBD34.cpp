#include "paintsplash.h"

static s32 func_026FBD34(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026FBD34, s32, arg0, arg1, arg2);
    s32 temp_r7;
    s32 var_r31;
    s32 var_r4;
    u32 temp_r30;
    u32 var_r9;
    u32 temp_r10;
    u32 var_r11;
    u32 var_r12;
    u32 var_r3;
    u8 var_r0;
    u32 temp_r11;

    temp_r10 = (u32)(arg1 - 1);
    var_r12 = temp_r10;
    do {
        var_r12 += 1;
    } while ((s32)gabi::load<u8>(var_r12) != 0);
    temp_r30 = var_r12 - arg1; var_r4 = 0;
    if (temp_r30 == 0) {
        if (gabi::load<s32>(arg0) > 0) {
            var_r31 = gabi::call<s32>(0x026FBD0C, arg0, 0);
            gabi::store<s32>(arg2, gabi::load<s32>(var_r31 + 4));
            return 1;
        }
        return 0;
    }
    temp_r7 = gabi::load<s32>(arg0);
    if (temp_r7 > 0) {
loop_7:
        var_r31 = gabi::call<s32>(0x026FBD0C, arg0, var_r4);
        temp_r11 = (u32)(var_r31 + 0xB); var_r3 = temp_r10 + 1; var_r0 = gabi::load<u8>(temp_r10 + 1); var_r9 = temp_r30;
        var_r11 = temp_r11 + 1;
        if (temp_r30 - 1 == 0) {
            var_r9 = 1u;
        }
        if (var_r0 - gabi::load<u8>(temp_r11 + 1) == 0) {
loop_14:
            if ((s32)var_r0 != 0) {
                var_r9 -= 1;
                if (var_r9 == 0) {
                    gabi::store<s32>(arg2, gabi::load<s32>(var_r31 + 4));
                    return 1;
                }
                var_r3 += 1;
                var_r0 = gabi::load<u8>(var_r3);
                var_r11 += 1;
                if (var_r0 - gabi::load<u8>(var_r11) != 0) {
                    var_r4 += 1;
                    if (var_r4 >= temp_r7) {
                        return 0;
                    }
                    goto loop_7;
                }
                goto loop_14;
            }
            gabi::store<s32>(arg2, gabi::load<s32>(var_r31 + 4));
            return 1;
        }
        var_r4 += 1;
        if (var_r4 >= temp_r7) {
            return 0;
        }
        goto loop_7;
    }
    return 0;
}

VERIFY(0x026FBD34, func_026FBD34);
