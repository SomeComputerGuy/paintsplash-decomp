#include "paintsplash.h"

static s32 func_025A0F2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A0F2C, s32, arg0, arg1);
    u32 var_r12;
    u32 var_r31;
    u32 var_r31_2;
    s32 temp_r6;
    s32 var_ctr;
    u32 var_r5;
    u32 var_r11;
    u32 var_r7;
    u8 temp_r8;
    u8 temp_r9;

    gabi::call<void>(0xC0004650, arg0 + 0x928);
    var_r12 = (u32)(arg0 + 8); var_r5 = 0x14u;
    var_r31_2 = var_r12;
loop_1:
    temp_r6 = gabi::load<s32>(var_r31_2 + 0x44);
    if (temp_r6 != 0) {
        var_r7 = (u32)(arg1 - 1); var_r11 = var_r31_2 - 1;
loop_3:
        var_r11 += 1;
        temp_r8 = gabi::load<u8>(var_r11);
        var_r7 += 1;
        temp_r9 = gabi::load<u8>(var_r7);
        if (temp_r8 == temp_r9) {
            if (temp_r8 != 0) {
                goto loop_3;
            }
        }
        if (temp_r8 - temp_r9 == 0) {
            gabi::store<s32>(var_r31_2 + 0x44, temp_r6 + 1);
            gabi::call<void>(0xC0004658, arg0 + 0x928, (s32)gabi::cpu->r[4]);
            return (s32)var_r31_2;
        }
        goto block_7;
    }
block_7:
    var_r5 -= 1;
    var_r31_2 += 0x4C;
    if (var_r5 == 0) {
        var_ctr = 0x14; var_r31 = 0u;
loop_9:
        if (gabi::load<s32>(var_r12 + 0x44) == 0 && gabi::load<s32>(var_r12 + 0x40) == 0) {
            var_r31 = var_r12;
            gabi::call<void>(0x02746684, (s32)var_r31, arg1);
            gabi::store<s32>(var_r31 + 0x44, 1); gabi::store<s8>(var_r31 + 0x49, (s8)0); gabi::store<s8>(var_r31 + 0x48, (s8)1);
            gabi::call<void>(0xC0004658, arg0 + 0x928, (s32)gabi::cpu->r[4]);
        } else {
            var_r12 += 0x4C;
            var_ctr -= 1;
            if (var_ctr == 0) {
                gabi::call<void>(0x02746684, 0, arg1);
                gabi::store<s32>(0x44u, 1); gabi::store<s8>(0x49u, (s8)0); gabi::store<s8>(0x48u, (s8)1);
                gabi::call<void>(0xC0004658, arg0 + 0x928, (s32)gabi::cpu->r[4]);
            } else {
                goto loop_9;
            }
        }
        return (s32)var_r31;
    }
    goto loop_1;
}

VERIFY(0x025A0F2C, func_025A0F2C);
