#include "paintsplash.h"

static void func_025A0930(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025A0930, void, arg0, arg1, arg2);
    gabi::call<void>(0x02697128, arg0, arg1, arg2);
}

VERIFY(0x025A0930, func_025A0930);
