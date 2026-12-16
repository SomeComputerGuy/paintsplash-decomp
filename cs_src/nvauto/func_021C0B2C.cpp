#include "paintsplash.h"

static void func_021C0B2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C0B2C, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021EC120, arg1);
    if (gabi::load<u32>(arg0 + 0x2BCC) != temp_r3) {
        gabi::store<u32>(arg0 + 0x2BCC, temp_r3);
        gabi::call<s32>(0x021BC87C, arg0);
    }
}

VERIFY(0x021C0B2C, func_021C0B2C);
