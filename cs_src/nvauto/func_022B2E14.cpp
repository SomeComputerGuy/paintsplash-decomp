#include "paintsplash.h"

static void func_022B2E14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B2E14, void, arg0);
    gabi::call<void>(0x022BFC60, gabi::load<s32>(arg0 + 0x188));
}

VERIFY(0x022B2E14, func_022B2E14);
