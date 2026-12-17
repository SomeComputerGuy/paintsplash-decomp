#include "paintsplash.h"

static void func_02245CDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02245CDC, void, arg0);
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;

    var_r30 = 0; var_r29 = 0x180;
    do {
        temp_r3 = gabi::load<u32>(arg0 + var_r30);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0xC), temp_r3, 3);
            gabi::store<s32>(arg0 + var_r30, 0);
        }
        var_r29 -= 1;
        var_r30 += 4;
    } while (var_r29 != 0);
}

VERIFY(0x02245CDC, func_02245CDC);
