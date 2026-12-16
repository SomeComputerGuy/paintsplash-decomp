#include "paintsplash.h"

static void func_02262DB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262DB8, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0225C898, arg0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x023582D8, gabi::load<s32>(gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4)) + 0x78));
    }
}

VERIFY(0x02262DB8, func_02262DB8);
