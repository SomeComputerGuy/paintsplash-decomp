#include "paintsplash.h"

static void func_020075F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020075F0, void, arg0);
    gabi::call<void>(0x02007558, arg0, 0);
}

VERIFY(0x020075F0, func_020075F0);
