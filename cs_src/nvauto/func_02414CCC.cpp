#include "paintsplash.h"

static void func_02414CCC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02414CCC, void, arg0, arg1);
    gabi::call<void>(0x02414C3C, arg0 - 0x20, arg1);
}

VERIFY(0x02414CCC, func_02414CCC);
