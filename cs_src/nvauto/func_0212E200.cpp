#include "paintsplash.h"

static void func_0212E200(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212E200, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0 && (s32)gabi::load<u8>(arg0 + 0x12) != 0) {
        temp_r3 = gabi::load<u32>(arg0 + 0x84);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24));
        }
        temp_r3_2 = gabi::load<u32>(arg0 + 0x80);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x24));
        }
        temp_r3_3 = gabi::load<u32>(arg0 + 0x98);
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x24));
        }
    }
}

VERIFY(0x0212E200, func_0212E200);
