#include "paintsplash.h"

static void func_02158FE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02158FE0, void, arg0);
    u32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 0xA) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x44), arg0);
        }
        temp_r3 = gabi::load<u32>(arg0 + 0x18);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x54));
        }
    }
}

VERIFY(0x02158FE0, func_02158FE0);
