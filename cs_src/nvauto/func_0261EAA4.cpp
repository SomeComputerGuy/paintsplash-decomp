#include "paintsplash.h"

static void func_0261EAA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261EAA4, void, arg0);
    gabi::call<void>(0x02631A74, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x0261EAA4, func_0261EAA4);
