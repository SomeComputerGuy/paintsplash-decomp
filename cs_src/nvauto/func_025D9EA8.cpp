#include "paintsplash.h"

static s32 func_025D9EA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025D9EA8, s32, arg0);
    s32 temp_r4;

    temp_r4 = gabi::load<s32>(arg0 + 0x34);
    if (temp_r4 == 0 || (s32)gabi::load<u8>(arg0 + 0x7E) != 0) {
        return 1;
    }
    if (gabi::call<s32>(0x025A11DC, gabi::load<s32>(gabi::load<u32>(arg0 + 4) + 0x258), temp_r4) == 0) {
        return 0;
    }
    gabi::store<s8>(arg0 + 0x7D, (s8)0);
    gabi::store<u8>(arg0 + 0x7E, 1u);
    return 1;
}

VERIFY(0x025D9EA8, func_025D9EA8);
