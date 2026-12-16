#include "paintsplash.h"

static void func_022C7238(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C7238, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, arg1);
    gabi::store<s32>(temp_r3 + 0x18, gabi::load<s32>(temp_r3 + 0x18) | 0x08000000);
}

VERIFY(0x022C7238, func_022C7238);
