#include "paintsplash.h"

static void func_022644A4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022644A4, void, arg0, arg1, arg2);
    gabi::call<void>(0x0227137C, arg0 + 0x67C, arg1, arg2);
}

VERIFY(0x022644A4, func_022644A4);
