#include "paintsplash.h"

static void func_02607FAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02607FAC, void, arg0);
    gabi::call<void>(0x02630134, arg0 + 0x18);
}

VERIFY(0x02607FAC, func_02607FAC);
