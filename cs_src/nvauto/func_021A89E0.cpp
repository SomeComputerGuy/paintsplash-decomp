#include "paintsplash.h"

static void func_021A89E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A89E0, void, arg0);
    gabi::call<void>(0x02413CF0, arg0 - 1);
}

VERIFY(0x021A89E0, func_021A89E0);
