#include "paintsplash.h"

static void func_02180B24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02180B24, void, arg0);
    gabi::call<void>(0x02180A34, arg0, 1);
}

VERIFY(0x02180B24, func_02180B24);
