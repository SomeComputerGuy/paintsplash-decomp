#include "paintsplash.h"

static void func_02122190(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02122190, void, arg0);
    gabi::call<void>(0x021220FC, arg0 - 8);
}

VERIFY(0x02122190, func_02122190);
