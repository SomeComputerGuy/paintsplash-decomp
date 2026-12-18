#include "paintsplash.h"

static void func_02180A2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02180A2C, void, arg0);
    gabi::call<void>(0x0218075C, arg0, 1);
}

VERIFY(0x02180A2C, func_02180A2C);
