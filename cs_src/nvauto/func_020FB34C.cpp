#include "paintsplash.h"

static void func_020FB34C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020FB34C, void, arg0);
    gabi::call<void>(0x02027504, arg0 + 8);
}

VERIFY(0x020FB34C, func_020FB34C);
