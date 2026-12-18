#include "paintsplash.h"

static void func_0235C6DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0235C6DC, void, arg0);
    gabi::call<void>(0x0235C630, arg0, arg0);
}

VERIFY(0x0235C6DC, func_0235C6DC);
