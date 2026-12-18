#include "paintsplash.h"

static void func_02662DAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02662DAC, void, arg0);
    gabi::call<void>(0x026618EC, gabi::load<s32>(arg0));
}

VERIFY(0x02662DAC, func_02662DAC);
