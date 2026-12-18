#include "paintsplash.h"

static void func_0212F17C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0212F17C, void, arg0, arg1, arg2);
    gabi::call<void>(0x0212D880, gabi::load<s32>(arg0 + 0x9C), arg1, arg2);
}

VERIFY(0x0212F17C, func_0212F17C);
