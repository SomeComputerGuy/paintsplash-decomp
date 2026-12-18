#include "paintsplash.h"

static void func_02339CDC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02339CDC, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r9;
    s32 var_r10;
    s32 var_r12;
    u32 temp_r11;
    u32 temp_r11_2;

    gabi::call<void>(0xC0004708, arg0 + 0x14);
    temp_r0 = gabi::load<s32>(arg0 + 0x10);
    temp_r10 = gabi::load<s32>(arg1 + temp_r0); temp_r9 = gabi::load<s32>(arg1 + temp_r0 + 4);
    if (temp_r10 != 0) {
        gabi::store<s32>(temp_r10 + temp_r0 + 4, temp_r9);
        temp_r11 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x10));
        var_r12 = gabi::load<s32>(temp_r11 + 4); var_r10 = gabi::load<s32>(temp_r11);
        if (var_r12 == 0) {
            goto block_2;
        }
        goto block_4;
    }
    temp_r11_2 = (u32)(arg1 + gabi::load<s32>(arg0 + 0x10));
    gabi::store<s32>(arg0 + 8, temp_r9);
    var_r12 = gabi::load<s32>(temp_r11_2 + 4); var_r10 = gabi::load<s32>(temp_r11_2);
    if (var_r12 != 0) {
block_4:
        gabi::store<s32>(var_r12 + gabi::load<s32>(arg0 + 0x10), var_r10);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x10), 0);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x10) + 4, 0);
        gabi::call<void>(0xC00047B0, arg0 + 0x14);
        gabi::call<void>(0x023392D4, arg1, 3);
        return;
    }
block_2:
    gabi::store<s32>(arg0 + 0xC, var_r10);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x10), 0);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x10) + 4, 0);
    gabi::call<void>(0xC00047B0, arg0 + 0x14);
    gabi::call<void>(0x023392D4, arg1, 3);
}

VERIFY(0x02339CDC, func_02339CDC);
