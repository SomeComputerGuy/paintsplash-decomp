#include "paintsplash.h"

static void func_022806B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022806B8, void, arg0, arg1);
    s32 temp_r3;
    s32 var_r29;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r3 = gabi::call<s32>(0x022C6394, arg1);
    var_r29 = 0;
    if (temp_r3 != 0 && !(gabi::load<u32>(gabi::call<s32>(0x0225B5D8, temp_r3) + 0x18) >> 0x10 & 1)) {
        temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
        var_r29 = 1;
        gabi::store<s32>(temp_r3_2 + 0x18, gabi::load<s32>(temp_r3_2 + 0x18) | 0x10000);
    }
    gabi::call<s32>(0x0227F7E0, arg0, arg1);
    if (var_r29 != 0) {
        temp_r3_3 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
        gabi::store<s32>(temp_r3_3 + 0x18, (s32)(gabi::load<s32>(temp_r3_3 + 0x18) & 0xFFFEFFFFu));
    }
}

VERIFY(0x022806B8, func_022806B8);
