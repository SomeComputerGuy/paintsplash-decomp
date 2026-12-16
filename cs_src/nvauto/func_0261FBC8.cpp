#include "paintsplash.h"

static void func_0261FBC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261FBC8, void, arg0);
    gabi::call<s32>(0x0263198C, gabi::load<s32>(arg0 + 0x50));
    gabi::call<s32>(0x0261F980, arg0 + 0xA4);
    gabi::call<s32>(0x024177BC, gabi::load<s32>(0x100B5F6Cu), 1, 1);
}

VERIFY(0x0261FBC8, func_0261FBC8);
