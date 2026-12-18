#include "paintsplash.h"

static void func_02122054(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02122054, void, arg0);
    gabi::call<void>(0x0211F67C, arg0);
}

VERIFY(0x02122054, func_02122054);
