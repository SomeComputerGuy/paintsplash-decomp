#include "paintsplash.h"

static void func_02378FA0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02378FA0, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x14, arg1);
}

VERIFY(0x02378FA0, func_02378FA0);
