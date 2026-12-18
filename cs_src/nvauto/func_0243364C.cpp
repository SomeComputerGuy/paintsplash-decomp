#include "paintsplash.h"

static void func_0243364C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243364C, void, arg0);
    gabi::call<void>(0xC0004568, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x0243364C, func_0243364C);
