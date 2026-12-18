#include "paintsplash.h"

static void func_02390BF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02390BF8, void, arg0);
    gabi::call<void>(0x0238C0D8, arg0, 0);
}

VERIFY(0x02390BF8, func_02390BF8);
