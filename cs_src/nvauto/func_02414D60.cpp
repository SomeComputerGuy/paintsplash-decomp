#include "paintsplash.h"

static void func_02414D60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02414D60, void, arg0, arg1);
    gabi::call<void>(0x02414D30, arg0 - 0x20, arg1);
}

VERIFY(0x02414D60, func_02414D60);
