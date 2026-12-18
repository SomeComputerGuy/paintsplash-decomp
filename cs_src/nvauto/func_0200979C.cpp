#include "paintsplash.h"

static void func_0200979C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0200979C, void, arg0, arg1, arg2);
    gabi::call<void>(0x02009368, arg0, arg1, arg2, 1);
}

VERIFY(0x0200979C, func_0200979C);
