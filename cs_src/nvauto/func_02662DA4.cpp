#include "paintsplash.h"

static void func_02662DA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02662DA4, void, arg0, arg1);
    gabi::call<void>(0x026618AC, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x02662DA4, func_02662DA4);
