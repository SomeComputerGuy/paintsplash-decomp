#include "paintsplash.h"

static s32 func_023C9868(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C9868, s32, arg0, arg1);
    s32 temp_r3_2;
    u32 temp_r3;

    temp_r3_2 = gabi::call<s32>(0x023C9428, arg0, arg1);
    if (temp_r3_2 != -1) {
        temp_r3 = gabi::load<u32>(temp_r3_2 * 4 + arg0);
        return gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x2C), temp_r3);
    }
    return 0;
}

VERIFY(0x023C9868, func_023C9868);
