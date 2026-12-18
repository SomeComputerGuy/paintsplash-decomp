#include "paintsplash.h"

static void func_02334BD0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02334BD0, void, arg0, arg1);
    gabi::call<void>(0x02329B6C, arg1);
}

VERIFY(0x02334BD0, func_02334BD0);
