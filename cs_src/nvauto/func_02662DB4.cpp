#include "paintsplash.h"

static void func_02662DB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02662DB4, void, arg0, arg1);
    gabi::call<void>(0x026618D0, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x02662DB4, func_02662DB4);
