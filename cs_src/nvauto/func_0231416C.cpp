#include "paintsplash.h"

static void func_0231416C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231416C, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<u32>((u32)(arg0 + 0x974), 0x10036fb4u);
        gabi::call<void>(0x023140F8, arg0);
        if (arg0 != -0x1040) {
            gabi::call<void>(0x0241406C, gabi::load<s32>((u32)(arg0 + 0x1040)));
        }
        gabi::call<void>(0x0224B9C0, arg0 + 0xd38, 2);
        gabi::call<void>(0x0225F6B4, arg0, 0);
        if ((arg1 & 1u) != 0) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
    return;
}

VERIFY(0x0231416C, func_0231416C);
