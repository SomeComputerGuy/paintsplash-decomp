#include "paintsplash.h"

static void func_02637210(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02637210, void, arg0);
    gabi::call<void>(0x0238C0D8, arg0, 0);
}

VERIFY(0x02637210, func_02637210);
