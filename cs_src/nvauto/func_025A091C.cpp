#include "paintsplash.h"

static void func_025A091C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A091C, void, arg0);
    gabi::call<void>(0x0269711C, arg0);
}

VERIFY(0x025A091C, func_025A091C);
