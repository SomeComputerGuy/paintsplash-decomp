#include "paintsplash.h"

static void func_022B658C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022B658C, void, arg0, arg1, arg2);
    gabi::call<void>(0x022C0694, gabi::load<s32>(arg0 + 0x1A0), arg1, arg2);
}

VERIFY(0x022B658C, func_022B658C);
