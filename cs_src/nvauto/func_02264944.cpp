#include "paintsplash.h"

static void func_02264944(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02264944, void, arg0);
    gabi::call<void>(0x0226FC60, arg0 + 0x67C);
}

VERIFY(0x02264944, func_02264944);
