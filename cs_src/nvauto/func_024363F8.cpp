#include "paintsplash.h"

static void func_024363F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024363F8, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    if (gabi::load<s32>(arg0 + 0xC6C) != -1) {
        if (gabi::load<s16>(arg0 + 0xB4) > 0) {
            temp_r3 = gabi::call<s32>(0xC0005220, gabi::load<s32>(arg0 + 0x1C4));
            gabi::store<s16>(arg0 + 0xB4, (s16)0); gabi::store<s32>(arg0 + 0xBC, temp_r3);
        }
        if (gabi::load<s32>(arg0 + 0xB0) != 0) {
            temp_r3_2 = gabi::call<s32>(0xC0005218, gabi::load<s32>(arg0 + 0x1C4));
            gabi::store<s32>(arg0 + 0xB0, 0); gabi::store<s32>(arg0 + 0xBC, temp_r3_2);
        }
        gabi::store<s32>(arg0 + 0xC6C, -1);
    }
}

VERIFY(0x024363F8, func_024363F8);
