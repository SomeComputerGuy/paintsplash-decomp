#include "paintsplash.h"

static void func_02624C80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02624C80, void, arg0);
    gabi::call<void>(0x0233A9A8, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x02624C80, func_02624C80);
