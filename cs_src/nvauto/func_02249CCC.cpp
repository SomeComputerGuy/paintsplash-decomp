#include "paintsplash.h"

static u8 func_02249CCC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02249CCC, u8, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32)gabi::load<u8>(arg1 + 0x11C) != 0) {
        temp_r3_2 = gabi::load<s32>(gabi::load<u32>(arg1 + 0x118) + 4);
        if (temp_r3_2 == 0) {
            gabi::store<s8>(arg1 + 0x118 + 4, (s8)0);
            return 0u;
        }
        temp_r3 = gabi::call<s32>(0x022609F4, temp_r3_2);
        if (temp_r3 == 0) {
            return 0u;
        }
        return gabi::load<u8>(temp_r3 + 0x44DB);
    }
    return 0u;
}

VERIFY(0x02249CCC, func_02249CCC);
