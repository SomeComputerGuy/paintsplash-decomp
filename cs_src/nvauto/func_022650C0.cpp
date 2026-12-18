#include "paintsplash.h"

static void func_022650C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022650C0, void, arg0);
    gabi::call<void>(0x02252734, arg0 + 0x844);
}

VERIFY(0x022650C0, func_022650C0);
