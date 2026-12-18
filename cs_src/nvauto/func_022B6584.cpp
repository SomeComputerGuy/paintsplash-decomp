#include "paintsplash.h"

static void func_022B6584(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B6584, void, arg0);
    gabi::call<void>(0x022C04F4, gabi::load<s32>(arg0 + 0x1A0));
}

VERIFY(0x022B6584, func_022B6584);
