#include "paintsplash.h"

static void func_023266A8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023266A8, void, arg0, arg1);
    gabi::call<void>(0x02289BA4, arg0 + 0x2C, arg1);
}

VERIFY(0x023266A8, func_023266A8);
