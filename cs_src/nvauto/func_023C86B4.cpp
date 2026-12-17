#include "paintsplash.h"

static u8 func_023C86B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C86B4, u8, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    u8 var_r30;

    if (gabi::load<s32>(arg0 + 4) != 0) {
        temp_r3 = gabi::load<s32>(arg0 + 8);
        if (temp_r3 != 0) {
            temp_r3_2 = gabi::call<s32>(0x02344B70, temp_r3, 0x10040B58);
            var_r30 = 0u;
            if ((s32)gabi::load<u8>(gabi::load<s32>(arg0 + 8) + 0x464) != 0 && temp_r3_2 != 0 && gabi::call<s32>(0x0233A9A8, gabi::load<s32>(arg0 + 4)) != 0) {
                var_r30 = 1u;
            }
            return var_r30;
        }
    }
    return 0u;
}

VERIFY(0x023C86B4, func_023C86B4);
