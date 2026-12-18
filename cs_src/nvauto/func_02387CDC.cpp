#include "paintsplash.h"

static void func_02387CDC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02387CDC, void, arg0, arg1);
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_r11;
    s32 var_r8;
    u32 temp_r8;
    u32 temp_r8_2;

    temp_r9 = gabi::load<s32>(arg1 + 0xEC) - 1;
    gabi::store<s32>(arg1 + 0xEC, temp_r9);
    if (temp_r9 <= 0) {
        temp_r10 = gabi::load<s32>(arg0 + 0x10);
        temp_r9_2 = gabi::load<s32>(arg1 + temp_r10); temp_r11 = gabi::load<s32>(arg1 + temp_r10 + 4);
        if (temp_r9_2 != 0) {
            gabi::store<s32>(temp_r9_2 + temp_r10 + 4, temp_r11);
            temp_r8 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x10));
            var_r11 = gabi::load<s32>(temp_r8 + 4); var_r8 = gabi::load<s32>(temp_r8);
            if (var_r11 == 0) {
                goto block_3;
            }
            goto block_5;
        }
        temp_r8_2 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x10));
        gabi::store<s32>(arg0 + 8, temp_r11);
        var_r11 = gabi::load<s32>(temp_r8_2 + 4); var_r8 = gabi::load<s32>(temp_r8_2);
        if (var_r11 != 0) {
block_5:
            gabi::store<s32>(var_r11 + gabi::load<s32>(arg0 + 0x10), var_r8);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x10), 0);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x10) + 4, 0);
        } else {
block_3:
            gabi::store<s32>(arg0 + 0xC, var_r8);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x10), 0);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x10) + 4, 0);
        }
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x54) + 0xC), arg1, 3);
    }
}

VERIFY(0x02387CDC, func_02387CDC);
