#include "paintsplash.h"

static void func_020E7B7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020E7B7C, void, arg0, arg1);
    gabi::call<void>(0x020E7B50, arg0, arg1);
}

VERIFY(0x020E7B7C, func_020E7B7C);
