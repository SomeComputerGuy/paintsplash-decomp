#include "paintsplash.h"

static void func_0263B4BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0263B4BC, void, arg0);
    gabi::call<void>(0x0263AA48, arg0, 3);
}

VERIFY(0x0263B4BC, func_0263B4BC);
