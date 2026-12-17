#include "paintsplash.h"

static s32 func_022D8354(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D8354, s32, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = gabi::load<s32>(arg0 + 4);
    if (temp_r3 == 0) {
        return 1;
    }
    if (gabi::call<s32>(0x0233A9A8, temp_r3) == 0) {
        return 0;
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 4);
    if (gabi::load<s32>(temp_r3_2 + 0x27C) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
            gabi::call<s32>(0x023764E0, gabi::load<s32>(gabi::load<u32>(0x100B5EC8u) + 0xE8), gabi::load<s32>(temp_r3_2 + 0x27C));
        }
        gabi::store<u8>(arg0 + 1, 1u);
    }
    return gabi::call<s32>(0x0233A9A8, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x022D8354, func_022D8354);
