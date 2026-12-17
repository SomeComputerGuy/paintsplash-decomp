#include "paintsplash.h"

static void func_0200422C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0200422C, void, arg0);
    s32 temp_r4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r4 = gabi::load<s32>(arg0 + 0x18);
    if (temp_r4 & 0x1C000000) {
        temp_r3 = gabi::load<u32>(arg0 + 8);
        temp_r3_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1D4), temp_r3, temp_r4);
        temp_r3_3 = gabi::load<u32>(arg0 + 8);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x224), temp_r3_3, gabi::load<s32>(arg0 + 0x10), temp_r3_2);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x34), temp_r3_2);
        }
        gabi::store<s32>(arg0 + 0x18, 0); gabi::store<s32>(arg0 + 0x10, 0);
    }
}

VERIFY(0x0200422C, func_0200422C);
