#include "paintsplash.h"

static void func_02705824(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02705824, void, arg0, arg1);
    gabi::call<void>(0x0274F7D4, arg0 + 0x10, arg1);
}

VERIFY(0x02705824, func_02705824);
