#include "paintsplash.h"

static void func_023C9798(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C9798, void, arg0);
    s32 var_r29;
    u32 var_r31;
    u32 temp_r3;

    var_r31 = (u32)(arg0 - 4); var_r29 = 8;
    do {
        var_r31 += 4;
        temp_r3 = gabi::load<u32>(var_r31);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0xC), temp_r3, 3);
            gabi::store<u32>(var_r31, 0u);
        }
        var_r29 -= 1;
    } while (var_r29 != 0);
}

VERIFY(0x023C9798, func_023C9798);
