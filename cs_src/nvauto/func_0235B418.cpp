#include "paintsplash.h"

static void func_0235B418(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0235B418, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0x3C);
    if (temp_r3 != 0) {
        if (gabi::load<s32>(arg0 + 0x48) != 0) {
            gabi::call<void>(0xC0005010, temp_r3);
            gabi::store<s32>(gabi::load<u32>(0x100B5EC8u) + 0x33C, 0);
            return;
        }
        gabi::call<void>(0xC0005140, temp_r3);
        gabi::store<s32>(gabi::load<s32>(0x100B5EC8u) + 0x33C, 0);
    }
}

VERIFY(0x0235B418, func_0235B418);
