#include "paintsplash.h"

static void func_025A3CAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A3CAC, void, arg0);
    gabi::call<s32>(0x025C2CD0, gabi::load<s32>(0x100B5F2Cu), arg0);
}

VERIFY(0x025A3CAC, func_025A3CAC);
