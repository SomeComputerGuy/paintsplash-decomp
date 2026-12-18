#include "paintsplash.h"

static s32 func_0271DF9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0271DF9C, s32, arg0);
    s32 temp_r3;
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(arg0 + 0x4C);
    if (temp_r11 == 0x6D703461) {
        temp_r3 = gabi::call<s32>(0x02718620, arg0 + 0x50);
        if (temp_r3 != 0) {
            return temp_r3;
        }
        goto block_6;
    }
    if (temp_r11 == 0x6D703476 && gabi::load<s32>(arg0 + 0x44) != 0) {
        gabi::call<void>(0xC0004558, gabi::load<s32>(arg0 + 4));
    }
block_6:
    if (gabi::load<s32>(arg0 + 0x38) != 0) {
        gabi::call<void>(0xC0004558, gabi::load<s32>(arg0 + 4));
    }
    if (gabi::load<s32>(arg0 + 0x30) != 0) {
        gabi::call<void>(0xC0004558, gabi::load<s32>(arg0 + 4));
    }
    gabi::call<void>(0x0270A0BC, arg0);
    gabi::call<void>(0x0271DB1C, arg0);
    return 0;
}

VERIFY(0x0271DF9C, func_0271DF9C);
