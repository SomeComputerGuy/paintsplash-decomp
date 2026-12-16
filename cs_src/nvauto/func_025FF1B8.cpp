#include "paintsplash.h"

static void func_025FF1B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025FF1B8, void, arg0);
    u32 temp_r12;

    gabi::call<s32>(0x02631A74, arg0 + 8);
    temp_r12 = gabi::load<u32>(arg0 + 0x104);
    if (temp_r12 != 0u) {
        gabi::store<s8>(temp_r12 + 0xE4, (s8)0);
    }
}

VERIFY(0x025FF1B8, func_025FF1B8);
