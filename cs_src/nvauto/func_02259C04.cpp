#include "paintsplash.h"

static void func_02259C04(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02259C04, void, arg0, arg1);
    gabi::call<void>(0x02270694, arg0, arg1, 1);
}

VERIFY(0x02259C04, func_02259C04);
