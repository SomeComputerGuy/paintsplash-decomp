#include "paintsplash.h"

static void func_023391C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023391C0, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::call<s32>(0x024140A0, gabi::load<s32>(arg0));
        gabi::call<s32>(0x024140A0, gabi::load<s32>(arg0 + 4));
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x023391C0, func_023391C0);
