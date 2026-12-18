#include "paintsplash.h"

static void func_0214EB88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0214EB88, void, arg0);
    gabi::call<void>(0x0214E6A0, arg0 - 8);
}

VERIFY(0x0214EB88, func_0214EB88);
