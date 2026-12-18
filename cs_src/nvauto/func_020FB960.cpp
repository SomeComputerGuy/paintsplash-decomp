#include "paintsplash.h"

static void func_020FB960(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020FB960, void, arg0, arg1);
    gabi::call<void>(0x020FB714, arg0, arg1, 1);
}

VERIFY(0x020FB960, func_020FB960);
