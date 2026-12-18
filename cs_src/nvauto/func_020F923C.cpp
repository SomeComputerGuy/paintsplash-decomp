#include "paintsplash.h"

static void func_020F923C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F923C, void, arg0);
    gabi::call<void>(0x02027504, arg0 + 4);
}

VERIFY(0x020F923C, func_020F923C);
