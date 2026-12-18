#include "paintsplash.h"

static void func_0212F0E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212F0E8, void, arg0);
    gabi::call<void>(0x021BAE6C, gabi::load<s32>(arg0 + 0x84));
}

VERIFY(0x0212F0E8, func_0212F0E8);
