#include "paintsplash.h"

static void func_023225C4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023225C4, void, arg0, arg1, arg2);
    gabi::call<void>(0x02337C60, arg0 + 0xD18, arg1, arg2);
}

VERIFY(0x023225C4, func_023225C4);
