#include "paintsplash.h"

static s32 func_025C8D80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025C8D80, s32, arg0);
    s32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 4) == 0) {
        gabi::call<void>(0x025C8698, arg0);
    }
    gabi::call<void>(0xC0004898, gabi::load<s32>(arg0 + 0x38), 0, 0x8000);
    gabi::call<void>(0x025C8D0C, arg0);
    temp_r3 = gabi::call<s32>(0xC0005420, gabi::load<s32>(arg0 + 8));
    gabi::store<s32>(arg0 + 0x20, temp_r3);
    if (temp_r3 != 0) {
        return 0;
    }
    gabi::store<s32>(arg0 + 0x34, 0); gabi::store<s32>(arg0 + 0x3C, 0); gabi::store<s32>(arg0 + 0x2C, 0);
    return 1;
}

VERIFY(0x025C8D80, func_025C8D80);
