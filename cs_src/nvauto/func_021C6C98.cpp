#include "paintsplash.h"

static void func_021C6C98(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C6C98, void, arg0, arg1);
    gabi::call<void>(0x021C6BF0, arg0 - 0x28, arg1);
}

VERIFY(0x021C6C98, func_021C6C98);
