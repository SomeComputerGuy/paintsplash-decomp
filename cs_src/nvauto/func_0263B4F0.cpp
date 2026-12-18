#include "paintsplash.h"

static void func_0263B4F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263B4F0, void, arg0, arg1);
    gabi::call<void>(0x0263AA1C, gabi::load<s32>(arg0 + 4), arg1);
}

VERIFY(0x0263B4F0, func_0263B4F0);
