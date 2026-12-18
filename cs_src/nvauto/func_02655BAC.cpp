#include "paintsplash.h"

static void func_02655BAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02655BAC, void, arg0);
    gabi::call<void>(0x02654CB4, arg0, 1);
}

VERIFY(0x02655BAC, func_02655BAC);
