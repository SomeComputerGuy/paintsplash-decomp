#include "paintsplash.h"

static void func_0212F0C0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0212F0C0, void, arg0, arg1, arg2);
    gabi::call<void>(0x021BA864, gabi::load<s32>(arg0 + 0x84), arg1, arg2);
}

VERIFY(0x0212F0C0, func_0212F0C0);
