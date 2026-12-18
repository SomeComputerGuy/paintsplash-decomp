#include "paintsplash.h"

static void func_0212F0A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212F0A4, void, arg0, arg1);
    gabi::call<void>(0x021BA350, gabi::load<s32>(arg0 + 0x84), arg1);
}

VERIFY(0x0212F0A4, func_0212F0A4);
