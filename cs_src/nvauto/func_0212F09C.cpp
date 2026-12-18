#include "paintsplash.h"

static void func_0212F09C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212F09C, void, arg0);
    gabi::call<void>(0x021BA884, gabi::load<s32>(arg0 + 0x84));
}

VERIFY(0x0212F09C, func_0212F09C);
