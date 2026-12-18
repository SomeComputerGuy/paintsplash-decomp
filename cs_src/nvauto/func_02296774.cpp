#include "paintsplash.h"

static void func_02296774(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02296774, void, arg0);
    gabi::call<void>(0x02295510, arg0 + 0x60);
}

VERIFY(0x02296774, func_02296774);
