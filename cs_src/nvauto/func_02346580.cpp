#include "paintsplash.h"

static void func_02346580(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02346580, void, arg0, arg1);
    gabi::call<void>(0x023463B4, arg0, arg1);
}

VERIFY(0x02346580, func_02346580);
