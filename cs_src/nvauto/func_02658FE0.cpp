#include "paintsplash.h"

static void func_02658FE0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02658FE0, void, arg0, arg1);
    gabi::call<void>(0x026606E4, gabi::load<s32>(arg0 + 0x2C), arg1);
}

VERIFY(0x02658FE0, func_02658FE0);
