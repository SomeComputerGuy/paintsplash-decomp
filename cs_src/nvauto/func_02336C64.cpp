#include "paintsplash.h"

static void func_02336C64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336C64, void, arg0, arg1);
    gabi::call<void>(0x023337D4, arg1);
}

VERIFY(0x02336C64, func_02336C64);
