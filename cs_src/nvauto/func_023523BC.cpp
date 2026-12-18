#include "paintsplash.h"

static void func_023523BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023523BC, void, arg0, arg1);
    gabi::call<void>(0x02414A6C, arg0 + 0xC8, arg1);
}

VERIFY(0x023523BC, func_023523BC);
