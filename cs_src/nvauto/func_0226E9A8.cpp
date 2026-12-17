#include "paintsplash.h"

static void func_0226E9A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226E9A8, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::load<u32>(arg0);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        gabi::store<u32>(arg0, 0u);
    }
    temp_r3_2 = gabi::load<u32>(arg0 + 4);
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2B4) + 0x34), temp_r3_2);
        gabi::store<u32>(arg0 + 4, 0u);
    }
}

VERIFY(0x0226E9A8, func_0226E9A8);
