#include "paintsplash.h"

static void func_023683A8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023683A8, void, arg0, arg1, arg2);
    gabi::call<void>(0x02358E74, arg0 + 0x24, arg1, arg2);
}

VERIFY(0x023683A8, func_023683A8);
