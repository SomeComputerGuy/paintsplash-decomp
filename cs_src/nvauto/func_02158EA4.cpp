#include "paintsplash.h"

static s32 func_02158EA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02158EA4, s32, arg0);
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 9) == 0) {
        return 0;
    }
    if ((s32)gabi::load<u8>(arg0 + 0xA) != 0) {
        return 1;
    }
    temp_r3 = gabi::load<u32>(arg0 + 0x18);
    if (temp_r3 == 0u || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34)) != 0) {
        gabi::store<u8>(arg0 + 0xA, 1u);
        return 1;
    }
    return 0;
}

VERIFY(0x02158EA4, func_02158EA4);
