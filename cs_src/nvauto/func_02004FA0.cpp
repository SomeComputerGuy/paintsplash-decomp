#include "paintsplash.h"

static void func_02004FA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02004FA0, void, arg0);
    gabi::call<void>(0x0200422C, arg0);
}

VERIFY(0x02004FA0, func_02004FA0);
