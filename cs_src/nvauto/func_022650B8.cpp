#include "paintsplash.h"

static void func_022650B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022650B8, void, arg0);
    gabi::call<void>(0x02252718, arg0 + 0x844);
}

VERIFY(0x022650B8, func_022650B8);
