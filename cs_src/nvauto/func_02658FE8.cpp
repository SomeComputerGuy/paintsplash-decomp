#include "paintsplash.h"

static void func_02658FE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02658FE8, void, arg0);
    gabi::call<void>(0x02660760, gabi::load<s32>(arg0 + 0x2C));
}

VERIFY(0x02658FE8, func_02658FE8);
