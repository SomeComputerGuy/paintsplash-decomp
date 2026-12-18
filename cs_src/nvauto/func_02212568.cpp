#include "paintsplash.h"

static void func_02212568(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02212568, void, arg0);
    gabi::call<void>(0x0221163C, arg0 + 0x424);
}

VERIFY(0x02212568, func_02212568);
