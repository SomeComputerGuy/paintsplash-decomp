#include "paintsplash.h"

static void func_02308A10(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02308A10, void, arg0);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        if (gabi::call<s32>(0x022524E0, gabi::call<s32>(0x02264DE4, temp_r3)) != 0) {
            gabi::call<s32>(0x02264204, temp_r3, 0x10035DB4, 0, 0);
            goto block_3;
        }
    } else {
block_3:
        var_r0 = 0xD;
        if (gabi::load<s32>(arg0 + 0x28) == 0) {
            var_r0 = 5;
        }
        gabi::store<s32>(arg0 + 0xC, var_r0);
    }
}

VERIFY(0x02308A10, func_02308A10);
