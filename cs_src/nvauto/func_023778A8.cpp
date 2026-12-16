#include "paintsplash.h"

static void func_023778A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023778A8, void, arg0);
    s32 temp_r3;

    gabi::call<s32>(0x0237A044, gabi::load<s32>(arg0 + 8), arg0);
    temp_r3 = gabi::load<s32>(gabi::load<u32>(0x100B5EC8u) + 0xE0);
    gabi::store<s32>(arg0 + 8, temp_r3);
    gabi::call<s32>(0x02379F88, temp_r3, arg0);
}

VERIFY(0x023778A8, func_023778A8);
