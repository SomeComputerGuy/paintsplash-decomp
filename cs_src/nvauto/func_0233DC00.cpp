#include "paintsplash.h"

static void func_0233DC00(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0233DC00, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r9;
    s32 var_r0;
    s32 var_r10;
    s32 var_r12;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r0 = gabi::load<s32>(arg0 + 0x24);
    temp_r10 = gabi::load<s32>(arg1 + temp_r0); temp_r9 = gabi::load<s32>(arg1 + temp_r0 + 4);
    if (temp_r10 != 0) {
        gabi::store<s32>(temp_r10 + temp_r0 + 4, temp_r9);
        var_r0 = gabi::load<s32>(arg0 + 0x24);
        temp_r11 = (u32)(arg1 + var_r0);
        var_r12 = gabi::load<s32>(temp_r11 + 4); var_r10 = gabi::load<s32>(temp_r11);
        if (var_r12 == 0) {
            gabi::store<s32>(arg0 + 0x20, var_r10);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x24), 0);
            gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x24) + 4, 0);
            gabi::call<void>(0x02339140, arg1, 3);
            return;
        }
        gabi::store<s32>(var_r12 + var_r0, var_r10);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x24), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x24) + 4, 0);
        gabi::call<void>(0x02339140, arg1, 3);
        return;
    }
    var_r0 = gabi::load<s32>(arg0 + 0x24);
    temp_r11_2 = (u32)(arg1 + var_r0); gabi::store<s32>(arg0 + 0x1C, temp_r9);
    var_r12 = gabi::load<s32>(temp_r11_2 + 4); var_r10 = gabi::load<s32>(temp_r11_2);
    if (var_r12 != 0) {
        gabi::store<s32>(var_r12 + var_r0, var_r10);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x24), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x24) + 4, 0);
        gabi::call<void>(0x02339140, arg1, 3);
        return;
    }
    gabi::store<s32>(arg0 + 0x20, var_r10);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x24), 0);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x24) + 4, 0);
    gabi::call<void>(0x02339140, arg1, 3);
}

VERIFY(0x0233DC00, func_0233DC00);
