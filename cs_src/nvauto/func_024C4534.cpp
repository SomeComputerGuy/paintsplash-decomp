#include "paintsplash.h"

static void func_024C4534(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C4534, void, arg0);
    s32 temp_r31;
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x021885FC, gabi::load<s32>(0x100B5F44u));
    if (temp_r3 > 0) {
        temp_r31 = temp_r3 - arg0;
        temp_r3_2 = (u32)gabi::call<s32>(0x0217CE2C, gabi::load<s32>(gabi::load<s32>(0x100B5F44u) + 0x2C), temp_r31 - 1);
        if ((s32)gabi::load<u8>(temp_r3_2 + 1) != 0) {
            gabi::call<s32>(0x0217A3BC, (s32)temp_r3_2, 1, 0x320, 0, 4);
        }
        gabi::call<s32>(0x02188320, gabi::load<s32>(0x100B5F44u), temp_r31 - 1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024C4534, func_024C4534);
