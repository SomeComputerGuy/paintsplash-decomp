#include "paintsplash.h"

static void func_02173214(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02173214, void, arg0);
    gabi::call<void>(0x021302F0, arg0);
}

VERIFY(0x02173214, func_02173214);
