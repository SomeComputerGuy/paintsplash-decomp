#include "paintsplash.h"

static void func_025908B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025908B8, void, arg0);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg0);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x44) + 0x24), temp_r3);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025908B8, func_025908B8);
