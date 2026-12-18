#include "paintsplash.h"

static void func_02016900(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02016900, void, arg0);
    gabi::call<void>(0x0211E5C8, arg0);
}

VERIFY(0x02016900, func_02016900);
