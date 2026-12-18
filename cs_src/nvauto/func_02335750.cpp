#include "paintsplash.h"

static void func_02335750(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335750, void, arg0, arg1);
    gabi::call<void>(0x0232B97C, arg1);
}

VERIFY(0x02335750, func_02335750);
