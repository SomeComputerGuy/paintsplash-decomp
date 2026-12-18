#include "paintsplash.h"

static void func_021182E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021182E8, void, arg0);
    gabi::call<void>(0x02117824, arg0);
}

VERIFY(0x021182E8, func_021182E8);
