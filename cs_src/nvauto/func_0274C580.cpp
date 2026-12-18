#include "paintsplash.h"

static void func_0274C580(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0274C580, void, arg0);
    gabi::call<void>(0x0274BFA8, arg0, 0);
}

VERIFY(0x0274C580, func_0274C580);
