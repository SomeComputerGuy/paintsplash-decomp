#include "paintsplash.h"
#include "Class_023C2078.h"

static void func_023C2278(Class_023C2078* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C2278, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r23;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r6;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r21;
    s32 var_r22;
    s32 var_r5;
    s32 var_r7;
    u8 var_r31;
    u32 var_r4_2;
    u32 temp_r0_3;
    u32 temp_r10;
    u32 temp_r11_2;
    u32 temp_r11_3;
    u32 temp_r26;
    u32 temp_r7;
    u32 var_r29;
    u32 var_r30;
    u32 var_r3;
    u32 var_r3_2;
    u32 var_r4;
    u32 var_r7_2;

    temp_r7 = arg0->field_0x4.get();
    gabi::store<s32>(gabi::ea(arg0) + 0xC, arg1);
    temp_r6 = gabi::load<s32>(temp_r7 + 0x24); var_r29 = 0u; temp_r26 = (u32)(gabi::ea(arg0) + 8);
    if (temp_r6 != 0) {
        var_r29 = temp_r7 + 0x24 + temp_r6;
    }
    temp_r10 = arg0->field_0x0.get(); temp_r23 = (s32)(temp_r26 + 8);
    temp_r8 = gabi::load<s32>(temp_r10 + 0x20); var_r30 = 0u; var_r31 = gabi::load<u8>(arg1 + 8);
    if (temp_r8 != 0) {
        var_r30 = temp_r10 + 0x20 + temp_r8;
    }
    if ((s32)var_r31 > 0) {
        var_r21 = 0; var_r22 = 0;
loop_6:
        temp_r9 = gabi::load<s32>(arg1 + 0x3C); var_r7 = 0;
        if (temp_r9 != 0) {
            var_r7 = arg1 + 0x3C + temp_r9;
        }
        if ((s8)gabi::load<u8>(var_r7 + var_r21 + 3) >= 0) {
            temp_r11 = gabi::load<s32>(arg1 + 0x40); var_r5 = 0;
            if (temp_r11 != 0) {
                var_r5 = arg1 + 0x40 + temp_r11;
            }
            temp_r11_2 = (u32)(var_r5 + var_r22);
            temp_r12 = gabi::load<s32>(temp_r11_2 + 0x20); var_r4 = 0u; temp_r0 = gabi::load<s32>(var_r29 + 0x10);
            if (temp_r12 != 0) {
                var_r4 = temp_r11_2 + 0x20 + temp_r12;
            }
            var_r3 = 0u;
            if (temp_r0 != 0) {
                var_r3 = var_r29 + 0x10 + temp_r0;
            }
            temp_r3 = gabi::call<s32>(0x026A11F0, (s32)var_r3, (s32)var_r4);
            if (temp_r3 == 0) {
                var_r31 -= 1;
                var_r22 += 0x10;
                gabi::store<s32>(temp_r23 + var_r21, 0);
                var_r21 += 4;
                if (var_r31 == 0) {
                    return;
                }
                goto loop_6;
            }
            temp_r0_2 = gabi::load<s32>(var_r30 + 0x14); var_r3_2 = 0u;
            if (temp_r0_2 != 0) {
                var_r3_2 = var_r30 + 0x14 + temp_r0_2;
            }
            temp_r3_2 = gabi::call<s32>(0x026A11F0, (s32)var_r3_2, temp_r3);
            gabi::store<s32>(temp_r23 + var_r21, temp_r3_2);
            if (temp_r3_2 != 0) {
                temp_r8_2 = gabi::load<s32>(var_r30 + 0x18); var_r7_2 = 0u;
                if (temp_r8_2 != 0) {
                    var_r7_2 = var_r30 + 0x18 + temp_r8_2;
                }
                var_r4_2 = temp_r26 + 0x48; var_ctr = 0x10; temp_r0_3 = var_r7_2 + gabi::load<u8>(temp_r3_2 + 4) * 0x18;
loop_24:
                temp_r11_3 = gabi::load<u32>(var_r4_2);
                if (temp_r11_3 != temp_r0_3) {
                    if ((s32)temp_r11_3 == 0) {
                        gabi::store<u32>(var_r4_2, temp_r0_3);
                        var_r31 -= 1;
                        var_r22 += 0x10;
                        var_r21 += 4;
                        gabi::store<s32>(temp_r26 + 0x88, gabi::load<s32>(temp_r26 + 0x88) + 1);
                        if (var_r31 == 0) {
                            return;
                        }
                        goto loop_6;
                    }
                    var_r4_2 += 4;
                    var_ctr -= 1;
                    if (var_ctr == 0) {
                        goto block_29;
                    }
                    goto loop_24;
                }
                goto block_29;
            }
            goto block_29;
        }
block_29:
        var_r31 -= 1;
        var_r22 += 0x10;
        var_r21 += 4;
        if (var_r31 == 0) {
        } else {
            goto loop_6;
        }
    }
}

VERIFY(0x023C2278, func_023C2278);
