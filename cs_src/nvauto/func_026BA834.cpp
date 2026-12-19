#include "paintsplash.h"
#include "Class_026BA834.h"

static void func_026BA834(Class_026BA834* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026BA834, void, arg0, arg1, arg2, arg3);
    s32 var_ctr;
    s32 var_r0;
    s32 var_r10;
    s32 var_r11;
    s32 var_r12;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r8;
    s32 var_r9;
    u32 temp_r6;
    u8 temp_r0;
    u32 var_r8_2;

    var_r11 = 1; var_r0 = 4; var_r7 = 8; var_r8 = 0x10; var_r9 = 0x20; var_r10 = 0x10000000; var_r12 = 0x10000;
    if (arg3 == 1) {
        var_r10 = 0x20000000; var_r12 = 0x20000; var_r9 = 0x200; var_r8 = 0x100; var_r7 = 0x80; var_r0 = 0x40; var_r11 = 2;
    }
    if ((s32)gabi::load<u8>(arg2 + 1) != 0) {
        gabi::store<s32>(arg1, gabi::load<s32>(arg1) | var_r11);
    }
    temp_r6 = gabi::load<u32>(arg2 + 0x2C);
    if (temp_r6 < 3) {
        if (temp_r6 != 1) {
            if (temp_r6 != 2) {
                if ((s32)gabi::load<u8>(arg2 + 8) != 0) {
                    goto block_20;
                }
            } else {
                gabi::store<s32>(arg1, gabi::load<s32>(arg1) | var_r8);
                goto block_19;
            }
        } else {
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | var_r0);
            goto block_19;
        }
    } else if (temp_r6 >= 4) {
        if (temp_r6 != 4) {
            if (temp_r6 != 5) {
                if ((s32)gabi::load<u8>(arg2 + 8) != 0) {
                    goto block_20;
                }
            } else {
                gabi::store<s32>(arg1, gabi::load<s32>(arg1) | var_r10);
                goto block_19;
            }
        } else {
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | var_r7);
            goto block_19;
        }
    } else {
        gabi::store<s32>(arg1, gabi::load<s32>(arg1) | var_r9);
block_19:
        if ((s32)gabi::load<u8>(arg2 + 8) != 0) {
block_20:
            gabi::store<s32>(arg1, gabi::load<s32>(arg1) | var_r12);
        }
    }
    gabi::store<f32>(gabi::ea(arg0) + 4, (f32)(f64)gabi::load<s16>(arg2 + 0x30));
    gabi::store<f32>(gabi::ea(arg0), (f32)(f64)gabi::load<s16>(arg2 + 0x32)); var_ctr = 0x20; var_r8_2 = (u32)(gabi::ea(arg0) + 0xC); var_r7_2 = 0;
    gabi::store<f32>(gabi::ea(arg0) + 8, (f32)(f64)gabi::load<u8>(arg2 + 5));
    do {
        temp_r0 = gabi::load<u8>(arg2 + 0xC + var_r7_2);
        var_r7_2 += 1;
        gabi::store<s32>(var_r8_2 + 4, (s32)temp_r0);
        var_r8_2 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x026BA834, func_026BA834);
