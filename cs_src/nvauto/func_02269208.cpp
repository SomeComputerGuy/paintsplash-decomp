#include "paintsplash.h"

static u8 func_02269208(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02269208, u8, arg0);
    u32 temp_r3;
    u8 var_r0;

    temp_r3 = (u32)gabi::call<s32>(0x02254DD8, 1);
    var_r0 = 0u;
    if (gabi::load<u32>(arg0 + 0x958) == temp_r3 && gabi::load<u32>(arg0 + 0x95C) == temp_r3) {
        var_r0 = 1u;
    }
    return var_r0;
}

VERIFY(0x02269208, func_02269208);
