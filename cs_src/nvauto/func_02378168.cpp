#include "paintsplash.h"

static void func_02378168(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02378168, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x10, arg1);
}

VERIFY(0x02378168, func_02378168);
