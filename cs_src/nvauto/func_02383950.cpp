#include "paintsplash.h"

static void func_02383950(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02383950, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r6;
    s32 var_r7;
    s32 var_r9;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r0 = gabi::load<s32>(arg0 + 0xC8);
    temp_r10 = gabi::load<s32>(arg1 + temp_r0); temp_r6 = gabi::load<s32>(arg1 + temp_r0 + 4);
    if (temp_r10 != 0) {
        gabi::store<s32>(temp_r10 + temp_r0 + 4, temp_r6);
        temp_r11 = (u32)(arg1 + gabi::load<s32>(arg0 + 0xC8));
        var_r9 = gabi::load<s32>(temp_r11 + 4); var_r7 = gabi::load<s32>(temp_r11);
        if (var_r9 == 0) {
            goto block_6;
        }
        goto block_4;
    }
    temp_r11_2 = (u32)(arg1 + gabi::load<s32>(arg0 + 0xC8));
    gabi::store<s32>(arg0 + 0xC0, temp_r6);
    var_r9 = gabi::load<s32>(temp_r11_2 + 4); var_r7 = gabi::load<s32>(temp_r11_2);
    if (var_r9 != 0) {
block_4:
        gabi::store<s32>(var_r9 + gabi::load<s32>(arg0 + 0xC8), var_r7);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xC8), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xC8) + 4, 0);
        if (arg1 != 0) {
            goto block_7;
        }
    } else {
block_6:
        gabi::store<s32>(arg0 + 0xC4, var_r7);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xC8), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xC8) + 4, 0);
        if (arg1 != 0) {
block_7:
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x30) + 0xC), arg1, 3);
        }
    }
    if ((u32)arg1 == gabi::load<u32>(arg0 + 0x108)) {
        gabi::store<u32>(arg0 + 0x108, 0u);
        gabi::store<u32>(arg0 + 0x108, gabi::load<u32>(gabi::load<u32>(arg0 + 0xB8)));
    }
}

VERIFY(0x02383950, func_02383950);
