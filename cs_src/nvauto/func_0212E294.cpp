#include "paintsplash.h"

static void func_0212E294(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212E294, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0 && (s32)gabi::load<u8>(arg0 + 0x12) != 0) {
        temp_r3 = gabi::load<u32>(arg0 + 0x88);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x2C));
        }
        temp_r3_2 = gabi::load<u32>(arg0 + 0x9C);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x4C));
        }
        temp_r3_3 = gabi::load<u32>(arg0 + 0x94);
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x2C));
        }
        temp_r3_4 = gabi::load<u32>(arg0 + 0x84);
        if (temp_r3_4 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x2C));
        }
        temp_r3_5 = gabi::load<u32>(arg0 + 0x80);
        if (temp_r3_5 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 4) + 0x2C));
        }
        temp_r3_6 = gabi::load<u32>(arg0 + 0x98);
        if (temp_r3_6 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 4) + 0x2C));
        }
        temp_r3_7 = gabi::load<u32>(arg0 + 0x7C);
        if (temp_r3_7 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 4) + 0x2C));
        }
    }
}

VERIFY(0x0212E294, func_0212E294);
