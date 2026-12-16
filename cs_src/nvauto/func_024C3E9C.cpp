#include "paintsplash.h"

static void func_024C3E9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C3E9C, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0220330C, gabi::call<s32>(0x0211E564, arg0));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0218FD50, gabi::load<s32>(0x100B5F44u), gabi::load<s32>(temp_r3 + 0x50));
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024C3E9C, func_024C3E9C);
