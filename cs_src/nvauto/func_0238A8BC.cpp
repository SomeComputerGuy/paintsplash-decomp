#include "paintsplash.h"

static void func_0238A8BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0238A8BC, void, arg0);
    gabi::call<void>(0x0238C0D8, arg0, 0);
}

VERIFY(0x0238A8BC, func_0238A8BC);
