#include "paintsplash.h"

static void func_0212F0D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212F0D0, void, arg0);
    gabi::call<void>(0x021BA9E0, gabi::load<s32>(arg0 + 0x84));
}

VERIFY(0x0212F0D0, func_0212F0D0);
