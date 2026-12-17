#include "paintsplash.h"

static u8 func_024342B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024342B4, u8, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    u8 var_r30;

    var_r30 = 0u;
    if ((s32)gabi::load<u8>(arg0 + 0xB3E) != 0 && (s32)gabi::load<u8>(arg0 + 0xB3D) != 0 && (((temp_r3 = gabi::load<s32>(arg0 + 0x24)), temp_r3 == 0 != 0) || gabi::call<s32>(0x02436808, temp_r3) != 0) && (((temp_r3_2 = gabi::load<s32>(arg0 + 0x2C)), temp_r3_2 == 0 != 0) || gabi::call<s32>(0x02434B18, temp_r3_2) != 0)) {
        var_r30 = 1u;
    }
    return var_r30;
}

VERIFY(0x024342B4, func_024342B4);
