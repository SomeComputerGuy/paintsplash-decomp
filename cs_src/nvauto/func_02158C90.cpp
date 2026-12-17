#include "paintsplash.h"

static s32 func_02158C90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02158C90, s32, arg0, arg1);
    s32 temp_r26;
    s32 temp_r27;
    s32 temp_r4;
    s32 var_r29;
    s32 var_r30;
    s32 var_r3;

    var_r3 = arg0;
    temp_r27 = var_r3;
    if (arg1 != 0) {
        var_r30 = 0;
        temp_r26 = arg1 + 0x20;
        var_r29 = 8;
        do {
            temp_r4 = gabi::load<s32>(temp_r26 + var_r30);
            if (temp_r4 != 0) {
                gabi::call<s32>(0x02158C90, temp_r27, temp_r4);
                gabi::store<s32>(temp_r26 + var_r30, 0);
            }
            var_r29 -= 1;
            var_r30 += 4;
        } while (var_r29 != 0);
        var_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x40) + 0xC), arg1, 3);
        gabi::store<s32>(temp_r27 + 0xC, gabi::load<s32>(temp_r27 + 0xC) - 1);
    }
    return var_r3;
}

VERIFY(0x02158C90, func_02158C90);
