#include "paintsplash.h"

static void func_022B2E0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B2E0C, void, arg0);
    gabi::call<void>(0x022BFBFC, gabi::load<s32>(arg0 + 0x188));
}

VERIFY(0x022B2E0C, func_022B2E0C);
