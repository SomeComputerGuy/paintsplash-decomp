#include "paintsplash.h"

static void func_02335DE4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02335DE4, void, arg0, arg1);
    gabi::call<void>(0x0232EA48, arg1);
}

VERIFY(0x02335DE4, func_02335DE4);
