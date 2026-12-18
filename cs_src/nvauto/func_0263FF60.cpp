#include "paintsplash.h"

static void func_0263FF60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263FF60, void, arg0, arg1);
    gabi::call<void>(0x026713E4, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x0263FF60, func_0263FF60);
