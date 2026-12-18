#include "paintsplash.h"

static void func_02674F60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02674F60, void, arg0, arg1);
    gabi::call<void>(0x02673E4C, arg0, arg1, 0);
}

VERIFY(0x02674F60, func_02674F60);
