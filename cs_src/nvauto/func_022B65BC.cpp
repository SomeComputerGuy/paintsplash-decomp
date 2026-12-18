#include "paintsplash.h"

static void func_022B65BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B65BC, void, arg0, arg1);
    gabi::call<void>(0x022BDE74, gabi::load<s32>(arg0 + 0xB0), arg1);
}

VERIFY(0x022B65BC, func_022B65BC);
