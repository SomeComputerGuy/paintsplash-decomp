#include "paintsplash.h"

static s32 func_02716DB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02716DB4, s32, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 0x30);
    if (temp_r12 != 0u) {
        gabi::store<s32>(arg0 + 0x50, gabi::load<s32>(temp_r12 + 0x14));
        gabi::store<s32>(arg0 + 0x54, gabi::load<s32>(temp_r12 + 0x2C));
        gabi::store<s32>(arg0 + 0x4C, gabi::load<s32>(temp_r12 + 8));
        gabi::store<s32>(arg0 + 0x48, gabi::load<s32>(temp_r12 + 0x20));
    }
    return 0;
}

VERIFY(0x02716DB4, func_02716DB4);
