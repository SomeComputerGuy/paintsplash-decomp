#include "paintsplash.h"

static void func_0212DD08(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212DD08, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0) {
        gabi::call<void>(0x0212D9D4, arg0);
        temp_r3 = gabi::load<u32>(arg0 + 0x7C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x44), temp_r3);
        temp_r3_2 = gabi::load<u32>(arg0 + 0x7C);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x14), temp_r3_2, 3);
        }
        temp_r3_3 = gabi::load<u32>(arg0 + 0x9C);
        gabi::store<u32>(arg0 + 0x7C, 0u);
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x14), temp_r3_3, 3);
        }
        temp_r3_4 = gabi::load<u32>(arg0 + 0x8C);
        gabi::store<u32>(arg0 + 0x9C, 0u);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x44), temp_r3_4);
        temp_r3_5 = gabi::load<u32>(arg0 + 0x8C);
        if (temp_r3_5 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 4) + 0x14), temp_r3_5, 3);
        }
        gabi::store<u32>(arg0 + 0x8C, 0u);
        gabi::call<void>(0x02130294, arg0 + 8);
        temp_r3_6 = gabi::load<u32>(0x100B5F48u);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 4) + 0x44), temp_r3_6);
    }
}

VERIFY(0x0212DD08, func_0212DD08);
