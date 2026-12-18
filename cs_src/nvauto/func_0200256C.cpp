#include "paintsplash.h"

static void func_0200256C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0200256C, void, arg0);
    gabi::call<void>(0x0273F8C8, arg0);
}

VERIFY(0x0200256C, func_0200256C);
