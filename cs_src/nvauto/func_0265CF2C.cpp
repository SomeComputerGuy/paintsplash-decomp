#include "paintsplash.h"

static u8 func_0265CF2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0265CF2C, u8, arg0);
    s32 temp_r0;
    u8 var_r31;

    temp_r0 = gabi::load<s32>(gabi::load<u32>(arg0 + 0x44));
    var_r31 = 1u;
    switch (temp_r0) {
    case 3:
    case 4:
        break;
    case 5:
        if (gabi::call<s32>(0x0222199C, gabi::load<s32>(0x100B5F58u), 0x10094FE4) != 0) {
            default:
                var_r31 = 0u;
        }
        break;
    }
    return var_r31;
}

VERIFY(0x0265CF2C, func_0265CF2C);
