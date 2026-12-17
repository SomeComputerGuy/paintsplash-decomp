#include "paintsplash.h"

static void func_022C6654(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C6654, void, arg0);
    s32 temp_r28;
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;

    var_r30 = 0; temp_r28 = arg0 + 0x64; var_r29 = 6;
    do {
        temp_r3 = gabi::load<u32>(temp_r28 + var_r30);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0xC), temp_r3, 3);
            gabi::store<s32>(temp_r28 + var_r30, 0);
        }
        var_r29 -= 1;
        var_r30 += 4;
    } while (var_r29 != 0);
}

VERIFY(0x022C6654, func_022C6654);
