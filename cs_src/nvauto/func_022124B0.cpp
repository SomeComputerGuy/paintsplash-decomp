#include "paintsplash.h"

static void func_022124B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022124B0, void, arg0, arg1);
    gabi::call<void>(0x02210954, arg0 + 0x118, arg1);
}

VERIFY(0x022124B0, func_022124B0);
