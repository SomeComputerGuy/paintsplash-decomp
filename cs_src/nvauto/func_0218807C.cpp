#include "paintsplash.h"

static void func_0218807C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0218807C, void, arg0);
    s32 temp_r27;
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;
    u32 temp_r3_2;

    var_r29 = 7; var_r30 = 4; temp_r27 = arg0 + 0x18;
    do {
        temp_r3 = gabi::load<u32>(temp_r27 + var_r30);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24), temp_r3);
            temp_r3_2 = gabi::load<u32>(temp_r27 + var_r30);
            if (temp_r3_2 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x14), temp_r3_2, 3);
            }
            gabi::store<s32>(temp_r27 + var_r30, 0);
        }
        var_r29 -= 1;
        var_r30 += 4;
    } while (var_r29 != 0);
    gabi::call<void>(0x02187F20, arg0);
}

VERIFY(0x0218807C, func_0218807C);
