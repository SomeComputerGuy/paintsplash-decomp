#include "paintsplash.h"

static void func_020047F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020047F0, void, arg0, arg1);
    gabi::call<void>(0x020042C4, arg0, arg1, 5);
}

VERIFY(0x020047F0, func_020047F0);
