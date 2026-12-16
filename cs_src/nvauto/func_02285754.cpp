#include "paintsplash.h"

static void func_02285754(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02285754, void, arg0);
    s32 temp_r3;
    s32 var_r28;
    s32 var_r30;

    var_r30 = 0;
    var_r28 = 0x40;
    do {
        temp_r3 = gabi::load<s32>(arg0 + var_r30);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x022853D0, temp_r3, 3);
            gabi::store<s32>(arg0 + var_r30, 0);
        }
        var_r28 -= 1;
        var_r30 += 4;
    } while (var_r28 != 0);
}

VERIFY(0x02285754, func_02285754);
