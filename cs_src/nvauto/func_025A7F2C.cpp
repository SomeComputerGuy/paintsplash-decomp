#include "paintsplash.h"

static void func_025A7F2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A7F2C, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x94, arg1);
}

VERIFY(0x025A7F2C, func_025A7F2C);
