#include "paintsplash.h"
#include "Class_02698A58.h"

static s16 func_02698A58(Class_02698A58* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02698A58, s16, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r0_2;
    u32 temp_r11;
    u32 temp_r12;
    u16 temp_r10;
    u16 temp_r6_2;
    u16 var_r12;
    u16 var_r9;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 var_r10;
    u32 var_r8;
    u32 temp_r6;
    u32 temp_r9;

    temp_r11 = arg0->field_0xC0.get();
    if (temp_r11 != 0u && (s32)arg0->field_0x0.get() != 0) {
        var_r12 = gabi::load<u16>(temp_r11); temp_r9 = temp_r11 + 2; var_r10 = 0u;
loop_3:
        temp_r8 = var_r10 + var_r12;
        temp_r0_2 = (s32)(temp_r8 * 2 & 0xFFFFFFFCu);
        temp_r6_2 = gabi::load<u16>(temp_r9 + temp_r0_2); temp_r8_2 = temp_r8 >> 1;
        if (temp_r6_2 <= (u32)arg1) {
            if (temp_r6_2 < (u32)arg1) {
                if (var_r10 != temp_r8_2) {
                    var_r10 = temp_r8_2;
                    goto loop_3;
                }
                return (s16)0;
            }
            temp_r12 = temp_r11 + gabi::load<u16>(temp_r9 + temp_r0_2 + 2) * 2; var_r8 = 0u;
            var_r9 = gabi::load<u16>(temp_r12); temp_r6 = temp_r12 + 2;
loop_10:
            temp_r7 = var_r8 + var_r9;
            temp_r0 = (s32)(temp_r7 * 2 & 0xFFFFFFFCu);
            temp_r10 = gabi::load<u16>(temp_r6 + temp_r0); temp_r7_2 = temp_r7 >> 1;
            if (temp_r10 <= (u32)arg2) {
                if (temp_r10 >= (u32)arg2) {
                    return gabi::load<s16>(temp_r6 + temp_r0 + 2);
                }
                if (var_r8 != temp_r7_2) {
                    var_r8 = temp_r7_2;
                    goto loop_10;
                }
                return (s16)0;
            }
            if (var_r9 == temp_r7_2) {
                return (s16)0;
            }
            var_r9 = (u16)temp_r7_2;
            goto loop_10;
        }
        if (var_r12 != temp_r8_2) {
            var_r12 = (u16)temp_r8_2;
            goto loop_3;
        }
        return (s16)0;
    }
    return (s16)0;
}

VERIFY(0x02698A58, func_02698A58);
