#include "paintsplash.h"

static void func_02314A28(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02314A28, void, arg0, arg1, arg2);
    gabi::call<s32>(0x023149CC, arg0);
    gabi::call<s32>(0x0226F4AC, arg0 + 0x67C, gabi::load<s32>(gabi::call<s32>(0x021EED14, arg1) + 0xC), 0, 0);
    gabi::call<s32>(0x02268484, arg0, arg1, arg2);
}

VERIFY(0x02314A28, func_02314A28);
