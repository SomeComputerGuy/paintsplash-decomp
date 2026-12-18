#include "paintsplash.h"

static void func_0226097C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226097C, void, arg0);
    gabi::call<void>(0x02254928, gabi::load<s32>(arg0 + 0x55C));
}

VERIFY(0x0226097C, func_0226097C);
