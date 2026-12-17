#include "paintsplash.h"

static void func_022E82BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E82BC, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r8;
    s32 var_r10;
    s32 var_r12;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r0 = gabi::load<s32>(arg0 + 0xF38);
    temp_r10 = gabi::load<s32>(arg1 + temp_r0); temp_r8 = gabi::load<s32>(arg1 + temp_r0 + 4);
    if (temp_r10 != 0) {
        gabi::store<s32>(temp_r10 + temp_r0 + 4, temp_r8);
        temp_r11 = (u32)(arg1 + gabi::load<s32>(arg0 + 0xF38));
        var_r12 = gabi::load<s32>(temp_r11 + 4); var_r10 = gabi::load<s32>(temp_r11);
        if (var_r12 == 0) {
            gabi::store<s32>(arg0 + 0xF34, var_r10);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xF38), 0);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xF38) + 4, 0);
            gabi::store<s32>(arg1 + 0xF24, 0);
            return;
        }
        gabi::store<s32>(var_r12 + gabi::load<s32>(arg0 + 0xF38), var_r10);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xF38), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xF38) + 4, 0);
        gabi::store<s32>(arg1 + 0xF24, 0);
        return;
    }
    temp_r11_2 = (u32)(arg1 + gabi::load<s32>(arg0 + 0xF38));
    gabi::store<s32>(arg0 + 0xF30, temp_r8);
    var_r12 = gabi::load<s32>(temp_r11_2 + 4); var_r10 = gabi::load<s32>(temp_r11_2);
    if (var_r12 != 0) {
        gabi::store<s32>(var_r12 + gabi::load<s32>(arg0 + 0xF38), var_r10);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xF38), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xF38) + 4, 0);
        gabi::store<s32>(arg1 + 0xF24, 0);
        return;
    }
    gabi::store<s32>(arg0 + 0xF34, var_r10);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xF38), 0);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0xF38) + 4, 0);
    gabi::store<s32>(arg1 + 0xF24, 0);
}

VERIFY(0x022E82BC, func_022E82BC);
