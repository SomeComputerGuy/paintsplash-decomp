#include "paintsplash.h"

static s32 func_026EF800(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026EF800, s32, arg0, arg1);
    u32 var_r12_2;
    u32 var_r9;
    s32 temp_r0;
    s32 var_ctr;
    s32 var_r11;
    s32 var_r7;
    u16 var_r6;
    u32 temp_r0_2;
    u32 var_r12;
    u32 var_r8;

    var_r6 = gabi::load<u16>(arg1 + 8); var_r12 = 0u;
    if ((s32)var_r6 != 0) {
        var_r7 = 0;
loop_2:
        if (var_r6 & 1) {
            if (var_r12 < 8) {
                gabi::store<s8>(arg0 + var_r7 + 0x5124, (s8)1);
                goto block_5;
            }
        } else {
block_5:
            var_r6 = (u16)(var_r6 >> 1);
            var_r7 += 0x110;
            var_r12 += 1;
            if (var_r6 != 0) {
                goto loop_2;
            }
        }
    }
    if (var_r12 > 8) {
        var_r12 = 8u;
    }
    gabi::store<u32>(arg0 + 0x4A0, var_r12);
    if ((s32)var_r12 == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x174) + 0x1C), arg0, arg1);
        return 0;
    }
    var_r11 = 0; var_r8 = 8u;
    do {
        var_r12_2 = (u32)(arg0 + 0x1FC + var_r11); var_ctr = 3; var_r9 = (u32)(arg1 + 0xC + var_r11);
loop_12:
        temp_r0 = gabi::load<s32>(var_r9);
        var_r9 += 4;
        gabi::store<s32>(var_r12_2, temp_r0);
        var_r12_2 += 4;
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_12;
        }
        temp_r0_2 = (u32)(gabi::load<u8>(var_r9) << 0x18 | gabi::load<u8>(var_r9 + 1) << 0x10);
        var_r11 += 0xE;
        var_r8 -= 1;
        gabi::store<u8>(var_r12_2, (u8)(temp_r0_2 >> 0x18 & 0xFF)); gabi::store<u8>(var_r12_2 + 1, (u8)(temp_r0_2 >> 0x10 & 0xFF));
    } while (var_r8 != 0);
    return 1;
}

VERIFY(0x026EF800, func_026EF800);
