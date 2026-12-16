#include "paintsplash.h"

static void func_0261EAAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261EAAC, void, arg0);
    gabi::call<s32>(0x02631A74, gabi::load<s32>(arg0 + 0x50));
    gabi::call<s32>(0x0261EAA4, arg0 + 0xA4);
    gabi::call<s32>(0x024177BC, gabi::load<s32>(0x100B5F6Cu), 0, 0);
}

VERIFY(0x0261EAAC, func_0261EAAC);
