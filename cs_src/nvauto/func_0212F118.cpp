#include "paintsplash.h"

static void func_0212F118(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0212F118, void, arg0, arg1);
    gabi::call<void>(0x0212F104, arg0, gabi::load<s32>(arg1 + 0x2BC8));
}

VERIFY(0x0212F118, func_0212F118);
