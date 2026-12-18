#include "paintsplash.h"

static void func_02451E80(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02451E80, void, arg0, arg1);
    gabi::call<void>(0x0245127C, arg0, arg1);
}

VERIFY(0x02451E80, func_02451E80);
