#include "paintsplash.h"

static void func_02371664(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02371664, void, arg0);
    s32 var_r30;
    s32 var_r31;
    u32 temp_r3;

    var_r31 = 0;
    var_r30 = 3;
    do {
        temp_r3 = gabi::load<u32>(arg0 + 0x30 + var_r31);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0x14), temp_r3);
        }
        var_r30 -= 1;
        var_r31 += 4;
    } while (var_r30 != 0);
}

VERIFY(0x02371664, func_02371664);
