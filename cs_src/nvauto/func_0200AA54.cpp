#include "paintsplash.h"

static void func_0200AA54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0200AA54, void, arg0);
    gabi::call<void>(0x02008764, arg0, 0);
}

VERIFY(0x0200AA54, func_0200AA54);
