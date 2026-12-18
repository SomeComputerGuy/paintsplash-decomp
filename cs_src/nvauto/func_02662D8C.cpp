#include "paintsplash.h"

static void func_02662D8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02662D8C, void, arg0);
    gabi::call<void>(0x026618A4, gabi::load<s32>(arg0));
}

VERIFY(0x02662D8C, func_02662D8C);
