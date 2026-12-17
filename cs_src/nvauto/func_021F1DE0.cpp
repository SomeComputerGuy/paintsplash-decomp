#include "paintsplash.h"

static s32 func_021F1DE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021F1DE0, s32, arg0);
    s32 temp_r0;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021F1CEC, arg0);
    temp_r0 = gabi::load<s32>(gabi::load<u32>(arg0) + 0x34) - 1;
    if (gabi::load<s32>(temp_r3 + 4) <= temp_r0) {
        return 0;
    }
    gabi::store<s32>(temp_r3 + 4, temp_r0);
    gabi::call<void>(0x021F1ECC, (s32)temp_r3, 0, 0, 0);
    return 1;
}

VERIFY(0x021F1DE0, func_021F1DE0);
