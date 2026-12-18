#include "paintsplash.h"

static void func_0233672C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0233672C, void, arg0, arg1);
    gabi::call<void>(0x02333A70, arg1);
}

VERIFY(0x0233672C, func_0233672C);
