#include "paintsplash.h"

static void func_021A89E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A89E8, void, arg0);
    gabi::call<void>(0x02413CF0, arg0 - 1);
}

VERIFY(0x021A89E8, func_021A89E8);
