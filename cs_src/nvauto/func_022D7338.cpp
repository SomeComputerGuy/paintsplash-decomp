#include "paintsplash.h"

static void func_022D7338(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D7338, void, arg0);
    u32 temp_r3;

    gabi::call<s32>(0x02376498, gabi::load<s32>(gabi::load<u32>(0x100B5EC8u) + 0xE8));
    temp_r3 = gabi::load<u32>(arg0 + 4);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        gabi::store<u32>(arg0 + 4, 0u);
    }
    gabi::store<s8>(arg0 + 1, (s8)0);
}

VERIFY(0x022D7338, func_022D7338);
