#include "paintsplash.h"

static void func_02194C0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02194C0C, void, arg0);
    gabi::call<void>(0x02413CF0, arg0 - 1);
}

VERIFY(0x02194C0C, func_02194C0C);
