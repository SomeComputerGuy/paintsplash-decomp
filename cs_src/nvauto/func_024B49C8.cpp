#include "paintsplash.h"

static void func_024B49C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024B49C8, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0x1C) + 0x5C));
    if (temp_r12 != 0u) {
        gabi::store<s32>(temp_r12 + 0x3C, arg0);
    }
}

VERIFY(0x024B49C8, func_024B49C8);
