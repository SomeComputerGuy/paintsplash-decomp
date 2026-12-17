#include "paintsplash.h"

static void func_02179DB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02179DB0, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        temp_r3 = gabi::load<u32>(arg0 + 0x1EC);
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24));
        }
        temp_r3_2 = gabi::load<u32>(arg0 + 0x1F0);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x24));
        }
        gabi::store<s32>(arg0 + 0x1F4, 0);
        gabi::store<u32>(arg0 + 0x1EC, 0u);
        gabi::store<u32>(arg0 + 0x1F0, 0u);
        gabi::call<s32>(0x02133160, arg0);
    }
}

VERIFY(0x02179DB0, func_02179DB0);
