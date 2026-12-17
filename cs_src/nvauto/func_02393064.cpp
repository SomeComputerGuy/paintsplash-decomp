#include "paintsplash.h"

static s32 func_02393064(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02393064, s32, arg0);
    s32 temp_r3;
    u32 var_r3;

    temp_r3 = gabi::call<s32>(0x0225A598, arg0);
    if (temp_r3 == 0 || ((var_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4), temp_r3)), (gabi::load<u8>(var_r3 + 0x84) >> 7 & 1) == 0 != 0)) {
        var_r3 = 0u;
    }
    return (s32)var_r3;
}

VERIFY(0x02393064, func_02393064);
