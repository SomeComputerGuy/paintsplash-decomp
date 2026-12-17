#include "paintsplash.h"

static s32 func_0231EED4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231EED4, s32, arg0);
    s32 temp_r9;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0231B9C8, arg0);
    temp_r9 = gabi::load<s32>(temp_r3 + 0x58);
    return temp_r9;
}

VERIFY(0x0231EED4, func_0231EED4);
