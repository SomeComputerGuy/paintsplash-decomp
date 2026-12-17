#include "paintsplash.h"

static void func_022DE354(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DE354, void, arg0, arg1, arg2);
    if (gabi::load<s32>(arg0 + 0x98C) == 0) {
        gabi::store<s32>(arg0 + 0x98C, gabi::call<s32>(0x021EEE30, arg1));
    }
    gabi::call<s32>(0x022DE2F8, arg0);
    gabi::call<s32>(0x0226F4AC, arg0 + 0x67C, 0x100335F8, 0, 0);
    gabi::call<s32>(0x02268484, arg0, arg1, arg2);
}

VERIFY(0x022DE354, func_022DE354);
