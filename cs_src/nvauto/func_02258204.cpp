#include "paintsplash.h"

static void func_02258204(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258204, void, arg0, arg1);
    gabi::call<void>(0x0225811C, arg0, arg1, 1);
}

VERIFY(0x02258204, func_02258204);
