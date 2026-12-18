#include "paintsplash.h"

static void func_02260AE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260AE4, void, arg0);
    gabi::call<void>(0x022524D4, arg0 + 0x844);
}

VERIFY(0x02260AE4, func_02260AE4);
