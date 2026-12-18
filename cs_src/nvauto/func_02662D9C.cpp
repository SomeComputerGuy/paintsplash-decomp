#include "paintsplash.h"

static void func_02662D9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02662D9C, void, arg0);
    gabi::call<void>(0x026618C8, gabi::load<s32>(arg0));
}

VERIFY(0x02662D9C, func_02662D9C);
