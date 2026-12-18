#include "paintsplash.h"

static void func_0235C720(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0235C720, void, arg0);
    gabi::call<void>(0x0235C6E4, arg0, gabi::load<f32>(arg0));
}

VERIFY(0x0235C720, func_0235C720);
