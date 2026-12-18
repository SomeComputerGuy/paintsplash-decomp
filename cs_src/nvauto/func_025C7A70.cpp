#include "paintsplash.h"

static void func_025C7A70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025C7A70, void, arg0);
    gabi::call<void>(0x025A1678, gabi::load<s32>(arg0 + 0x258));
}

VERIFY(0x025C7A70, func_025C7A70);
