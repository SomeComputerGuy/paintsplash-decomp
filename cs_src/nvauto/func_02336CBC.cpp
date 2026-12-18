#include "paintsplash.h"

static void func_02336CBC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336CBC, void, arg0, arg1);
    gabi::call<void>(0x023339A8, arg1);
}

VERIFY(0x02336CBC, func_02336CBC);
