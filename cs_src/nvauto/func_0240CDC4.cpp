#include "paintsplash.h"

static void func_0240CDC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0240CDC4, void, arg0);
    gabi::call<void>(0x0240CDBC, arg0 + 0x134);
}

VERIFY(0x0240CDC4, func_0240CDC4);
