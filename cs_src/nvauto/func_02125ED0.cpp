#include "paintsplash.h"

static void func_02125ED0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02125ED0, void, arg0);
    gabi::call<void>(0x0212500C, arg0 - 8);
}

VERIFY(0x02125ED0, func_02125ED0);
