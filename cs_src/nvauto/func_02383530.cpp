#include "paintsplash.h"

static void func_02383530(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02383530, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r8;
    s32 var_r11;
    s32 var_r9;
    u32 temp_r9;
    u32 temp_r9_2;

    temp_r0 = gabi::load<s32>(arg0 + 0x8C);
    temp_r8 = gabi::load<s32>(arg1 + temp_r0); temp_r11 = gabi::load<s32>(arg1 + temp_r0 + 4);
    if (temp_r8 != 0) {
        gabi::store<s32>(temp_r8 + temp_r0 + 4, temp_r11);
        temp_r9 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x8C));
        var_r11 = gabi::load<s32>(temp_r9 + 4); var_r9 = gabi::load<s32>(temp_r9);
        if (var_r11 == 0) {
            goto block_6;
        }
        goto block_4;
    }
    temp_r9_2 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x8C));
    gabi::store<s32>(arg0 + 0x84, temp_r11);
    var_r11 = gabi::load<s32>(temp_r9_2 + 4); var_r9 = gabi::load<s32>(temp_r9_2);
    if (var_r11 != 0) {
block_4:
        gabi::store<s32>(var_r11 + gabi::load<s32>(arg0 + 0x8C), var_r9);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x8C), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x8C) + 4, 0);
        if (arg1 == 0) {
            return;
        }
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x60) + 0xC), arg1, 3);
        return;
    }
block_6:
    gabi::store<s32>(arg0 + 0x88, var_r9);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x8C), 0);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x8C) + 4, 0);
    if (arg1 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x60) + 0xC), arg1, 3);
    }
}

VERIFY(0x02383530, func_02383530);
