#include "paintsplash.h"

static void func_02011918(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02011918, void, arg0, arg1, arg2);
    s32 temp_r28;
    s32 var_r29;

    if (arg1 == 0 || gabi::load<u32>(arg0 + 0x1C) < 0x10) {
        var_r29 = arg0 + 4; gabi::store<u32>(arg0 + 0x1C, 0xFu);
    } else {
        temp_r28 = gabi::load<s32>(arg0 + 0x14); var_r29 = arg0 + 4;
        if (arg2 != 0) {
            gabi::call<void>(0xC0004888, var_r29, temp_r28, arg2);
        }
        gabi::call<void>(0x021182EC, temp_r28);
        gabi::store<u32>(arg0 + 0x1C, 0xFu);
    }
    gabi::store<s32>(arg0 + 0x18, arg2);
    gabi::store<s8>(var_r29 + arg2, (s8)0);
}

VERIFY(0x02011918, func_02011918);
